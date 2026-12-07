#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"

#define FD_SLOTS_class_1466800a0 FD_SLOTS_class_14667fd30
struct class_1466800a0_vtbl { FD_SLOTS_class_1466800a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466800a0_vtbl) == 136, "");
#define FD_FIELDS_class_1466800a0 FD_FIELDS_class_14667fd30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xf[9]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t f0x3c_8; \
            uint8_t f0x3d_8; \
            uint8_t _pad_0x3e[10]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf[37]; \
            uint64_t f0x34_64; \
            uint16_t f0x3c_16; \
        }; \
    };
struct class_1466800a0 { union { struct class_1466800a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466800a0 
#ifdef __cplusplus
int32_t vf13(struct s_14016dd30_0 *a2); int32_t vf14(); int32_t vf15(); int32_t vf16(); int32_t vf5(struct s_14481b450_1 *a2, void *a3); int32_t vf6(void *a2, void *a3); int8_t vf7(struct s_14002cb00_35 *a2, struct s_14001b020_1 *a3, struct s_14001b020_1 *a4, uint64_t a5); struct class_1466800a0 * ctor(); struct class_1466800a0 * ctor_2(struct s_14481b220_1 *a2); struct class_1466800a0 * ctor_3(struct class_1466800a0 *a2); struct class_1466800a0 * ctor_4(); struct class_1466800a0 * vf0(); void vf11(struct s_140003fc0_0 *a2); void vf12(struct s_140003fc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466800a0) == 72, "");

struct class_1466800a0;

extern const uint8_t g_1466800a0[];

void sub_140da0220(uint64_t a1, struct class_1466800a0 *a2);

#ifdef __cplusplus
}
#endif
