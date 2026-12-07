#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"

#define FD_SLOTS_class_1466ff560 FD_SLOTS_class_1466ff390
struct class_1466ff560_vtbl { FD_SLOTS_class_1466ff560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff560_vtbl) == 456, "");
#define FD_FIELDS_class_1466ff560 FD_FIELDS_class_1466ff390 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0xb0_8; \
            uint8_t f0xb1_8; \
            uint8_t f0xb2_8; \
            uint8_t _pad_0xb3[1]; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0xb0_16; \
            uint8_t _pad1_0xb2[2]; \
            uint64_t f0xb4_64; \
        }; \
    };
struct class_1466ff560 { union { struct class_1466ff560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ff560 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); int32_t vf44(); struct class_1466ff560 * ctor(uint64_t a2); struct class_1466ff560 * deleting_dtor(uint32_t a2); struct s_14001a900_33 * vf50(); struct s_14015e250_0 * vf49(struct s_144c8caa0_1 *a2, struct s_140001440_32 *a3); uint128_t vf55(); uint128_t vf56(); uint64_t vf16(); uint64_t vf51(uint64_t a2, struct s_140001440_32 *a3); void vf13(struct s_14133d0e3_0 *a2); void vf40(uint64_t a2, uint32_t a3); void vf41(struct s_141a0e180_1 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff560) == 192, "");

struct class_1466ff560;

extern const uint8_t g_1466ff560[];

uint64_t sub_144c8c3e0(uint64_t a1);
struct class_1466ff560 *sub_144c8c410(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
