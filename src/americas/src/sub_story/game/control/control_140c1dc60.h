#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d2250 FD_SLOTS_class_1466d1700
struct class_1466d2250_vtbl { FD_SLOTS_class_1466d2250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2250_vtbl) == 160, "");
#define FD_FIELDS_class_1466d2250 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[14]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[5]; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[14]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[8]; \
            uint32_t f0x5c_32; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t _pad_0x62[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[16]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[16]; \
            uint16_t f0x60_16; \
        }; \
    };
struct class_1466d2250 { union { struct class_1466d2250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2250 
#ifdef __cplusplus
int32_t vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_1466d2250 * ctor(void *a2); struct class_1466d2250 * ctor_2(); struct class_1466d2250 * deleting_dtor(uint32_t a2); uint128_t vf8(); uint64_t vf14(struct s_1400065c0_32 *a2); void vf11(struct s_1400065c0_32 *a2, struct s_144fcbd10_2 *a3); void vf13(struct s_1400065c0_32 *a2, struct s_144fcbca0_2 *a3); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2250) == 104, "");

struct class_1466d2250;

extern const uint8_t g_1466d2250[];

void sub_140c1dc60(struct class_1466d2250 *a1, void *a2);
uint64_t sub_140c1dc70(struct class_1466d2250 *a1, void *a2);

#ifdef __cplusplus
}
#endif
