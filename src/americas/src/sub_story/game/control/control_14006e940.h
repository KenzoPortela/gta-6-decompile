#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452c83e0_0 s_14061c510_32
#define s_1452c84d0_1 s_1400262f0_0

#define FD_SLOTS_class_146334660 \
    fn_t vf0;
struct class_146334660_vtbl { FD_SLOTS_class_146334660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146334660_vtbl) == 8, "");
#define FD_FIELDS_class_146334660 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
        }; \
    };
struct class_146334660 { union { struct class_146334660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146334660 
#ifdef __cplusplus
struct class_146334660 * ctor(); struct class_146334660 * ctor_2(void *a2, void *a3, void *a4); struct class_146334660 * ctor_3(struct s_1404184a0_37 *a2); struct class_146334660 * ctor_4(uint64_t a2, void *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146334660) == 44, "");

struct class_146334660;
struct s_14061c510_32;
struct s_1400262f0_0;

extern uint8_t g_147bdcb10[];

uint64_t sub_14006e940(uint64_t a1, struct s_1452c84d0_1 *a2, struct class_146334660 *a3, struct s_1452c83e0_0 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
