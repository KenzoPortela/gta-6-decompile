#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d1c00 FD_SLOTS_class_1466d1700
struct class_1466d1c00_vtbl { FD_SLOTS_class_1466d1c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1c00_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1c00 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[14]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[1]; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[14]; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[60]; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64; \
        }; \
    };
struct class_1466d1c00 { union { struct class_1466d1c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1c00 
#ifdef __cplusplus
int32_t vf7(void *a2, struct class_1466d0d20 *a3, uint64_t a4, uint64_t a5); int32_t vf8(); struct class_1466d1c00 * ctor(void *a2); struct class_1466d1c00 * ctor_2(); struct class_1466d1c00 * deleting_dtor(uint32_t a2); void vf11(struct s_1405e5710_1 *a2, void *a3); void vf13(struct s_1405e5710_1 *a2, struct s_140004ce0_1 *a3); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1c00) == 96, "");
struct s_140526720_2 {
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
    uint8_t f0x9e_8;
    uint8_t f0x9f_8;
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526720_2) == 161, "");

struct class_1466d1c00;
struct s_140526720_2;

int32_t sub_140526720(struct class_1466d1c00 *a1, void *a2, struct s_140526720_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
