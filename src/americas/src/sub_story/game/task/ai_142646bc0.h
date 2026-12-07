#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142646bc0_32 s_140001550_32
#define s_142646bc0_33 s_140003a10_33
#define s_142646bc0_34 s_140003fc0_33

#define FD_SLOTS_class_146205b30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146205b30_vtbl { FD_SLOTS_class_146205b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205b30_vtbl) == 32, "");
#define FD_FIELDS_class_146205b30 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[11]; \
            uint8_t f0x13_8; \
        }; \
    };
struct class_146205b30 { union { struct class_146205b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205b30 
#ifdef __cplusplus
int8_t vf2(struct class_1462e6510 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205b30) == 24, "");

struct class_146205b30;

extern const uint8_t g_146205b30[];

void sub_142646bc0(uint64_t a1, struct class_146205b30 *a2);

#ifdef __cplusplus
}
#endif
