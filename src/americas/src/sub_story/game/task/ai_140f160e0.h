#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f162b0_1 s_140f160e0_0
#define s_140f162b0_32 s_1400715f0_33

#define FD_SLOTS_class_1461fed18 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fed18_vtbl { FD_SLOTS_class_1461fed18 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed18_vtbl) == 16, "");
#define FD_SLOTS_class_1461fed48 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fed48_vtbl { FD_SLOTS_class_1461fed48 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed48_vtbl) == 16, "");
#define FD_SLOTS_class_1461fed58 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fed58_vtbl { FD_SLOTS_class_1461fed58 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed58_vtbl) == 16, "");
#define FD_SLOTS_class_1461fed68 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fed68_vtbl { FD_SLOTS_class_1461fed68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed68_vtbl) == 16, "");
#define FD_SLOTS_class_1461fed78 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fed78_vtbl { FD_SLOTS_class_1461fed78 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed78_vtbl) == 16, "");
#define FD_SLOTS_class_1461fed88 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461fed88_vtbl { FD_SLOTS_class_1461fed88 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed88_vtbl) == 16, "");
#define FD_FIELDS_class_1461fed18 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1461fed18 { union { struct class_1461fed18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed18 
#ifdef __cplusplus
struct class_1461fed18 * ctor(); uint64_t vf1(struct s_1404a5170_0 *a2, struct s_141f8c340_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed18) == 48, "");
#define FD_FIELDS_class_1461fed48 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_1461fed48 { union { struct class_1461fed48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed48 
#ifdef __cplusplus
struct class_1461fed48 * ctor(); uint64_t vf1(struct s_1404a5170_0 *a2, struct s_1425ab5b0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed48) == 48, "");
#define FD_FIELDS_class_1461fed58 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1461fed58 { union { struct class_1461fed58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed58 
#ifdef __cplusplus
struct class_1461fed58 * ctor(); uint64_t vf1(struct s_1404a5170_0 *a2, struct s_1425ab560_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed58) == 24, "");
#define FD_FIELDS_class_1461fed68 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1461fed68 { union { struct class_1461fed68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed68 
#ifdef __cplusplus
struct class_1461fed68 * ctor(); uint64_t vf1(struct s_1404a5170_0 *a2, struct s_141f8c2d0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed68) == 24, "");
#define FD_FIELDS_class_1461fed78 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461fed78 { union { struct class_1461fed78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed78 
#ifdef __cplusplus
struct class_1461fed78 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed78) == 16, "");
#define FD_FIELDS_class_1461fed88 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1461fed88 { union { struct class_1461fed88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fed88 
#ifdef __cplusplus
struct class_1461fed88 * ctor(); uint64_t vf1(struct s_140110880_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fed88) == 32, "");
struct s_140f160e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160e0_0) == 16, "");

struct class_1461fed18;
struct class_1461fed28;
struct class_1461fed38;
struct class_1461fed78;
struct class_1461fed98;
struct s_140f160e0_0;
struct s_140f160e0_0;

extern const uint8_t g_1461fed18[];
extern const uint8_t g_1461fed28[];
extern const uint8_t g_1461fed38[];
extern const uint8_t g_1461fed78[];
extern const uint8_t g_1461ff460[];

void *sub_140f160e0(struct s_140f160e0_0 *a1);

#ifdef __cplusplus
}
#endif
