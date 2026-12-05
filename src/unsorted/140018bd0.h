#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140018d40.h"

#define FD_SLOTS_class_14633aaa8 FD_SLOTS_class_146675610
struct class_14633aaa8_vtbl { FD_SLOTS_class_14633aaa8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633aaa8_vtbl) == 8, "");
#define FD_FIELDS_class_14633aaa8 FD_FIELDS_class_146675610 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[372]; \
            uint64_t f0x188_64;  \
            uint32_t f0x190_32; \
            uint8_t _pad_0x194[4]; \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[4]; \
            uint64_t f0x1a0_64;  \
            uint32_t f0x1a8_32; \
            uint64_t f0x1ac_64; \
            uint8_t _pad_0x1b4[4]; \
            uint64_t f0x1b8_64;  \
            uint32_t f0x1c0_32; \
            uint64_t f0x1c4_64; \
            uint8_t _pad_0x1cc[4]; \
            uint64_t f0x1d0_64;  \
            union { uint64_t f0x1d8_64; struct class_14633aaa8 *f0x1d8_p; }; \
            union { uint64_t f0x1e0_64; struct class_14633aaa8 *f0x1e0_p; }; \
            uint8_t _pad_0x1e8[24]; \
            uint64_t f0x200_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[416]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad1_0x1b4[20]; \
            uint32_t f0x1c8_32; \
        }; \
    };
struct class_14633aaa8 { union { struct class_14633aaa8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633aaa8 
#ifdef __cplusplus
struct class_14633aaa8 * ctor(); struct class_14633aaa8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633aaa8) == 520, "");
struct s_140018c60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[520];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t f0x22c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018c60_32) == 557, "");
#define s_140018c20_0 class_14633aac0
#define s_140018c60_0 class_14633aac0

struct class_14633aac0;
#define s_140018c20_0 class_14633aac0
struct class_14633aac0;

extern const uint8_t g_14633aac0[];

void sub_140018c00(struct class_14633aac0 *a1);
void sub_140018c20(struct s_140018c20_0 *a1);
void sub_140018c60(struct class_14633aac0 *a1);

#ifdef __cplusplus
}
#endif
