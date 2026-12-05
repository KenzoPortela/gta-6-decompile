#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140062dd0.h"
#include "unsorted/140062f20.h"
#define s_1404b8350_33 s_140007210_32
#define s_144ea3130_1 s_140118cb0_49

#define FD_SLOTS_class_146675a20 FD_SLOTS_class_14668b200
struct class_146675a20_vtbl { FD_SLOTS_class_146675a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675a20_vtbl) == 40, "");
#define FD_SLOTS_class_1466762d0 FD_SLOTS_class_14668b200
struct class_1466762d0_vtbl { FD_SLOTS_class_1466762d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466762d0_vtbl) == 40, "");
#define FD_SLOTS_class_146676300 FD_SLOTS_class_14668b200
struct class_146676300_vtbl { FD_SLOTS_class_146676300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676300_vtbl) == 40, "");
#define FD_SLOTS_class_14668bd40 FD_SLOTS_class_14668b4c0
struct class_14668bd40_vtbl { FD_SLOTS_class_14668bd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668bd40_vtbl) == 152, "");
#define FD_SLOTS_class_146678560 FD_SLOTS_class_14668bd40
struct class_146678560_vtbl { FD_SLOTS_class_146678560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678560_vtbl) == 152, "");
#define FD_SLOTS_class_14667a920 \
    fn_t vf0; \
    fn_t vf1;
struct class_14667a920_vtbl { FD_SLOTS_class_14667a920 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a920_vtbl) == 16, "");
#define FD_SLOTS_class_14667a930 FD_SLOTS_class_14667a920
struct class_14667a930_vtbl { FD_SLOTS_class_14667a930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a930_vtbl) == 16, "");
#define FD_FIELDS_class_146675a20 FD_FIELDS_class_14668b200 \
    uint64_t f0x20_64;
struct class_146675a20 { union { struct class_146675a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675a20 
#ifdef __cplusplus
struct class_146675a20 * ctor(void *a2); void vf2(struct s_140004ce0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675a20) == 40, "");
#define FD_FIELDS_class_1466762d0 FD_FIELDS_class_14668b200 \
    union { uint64_t f0x20_64; struct class_1466784a0 *f0x20_p; }; \
    uint64_t f0x28_64;
struct class_1466762d0 { union { struct class_1466762d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466762d0 
#ifdef __cplusplus
struct class_1466762d0 * ctor(struct class_1466784a0 *a2, void *a3); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466762d0) == 48, "");
#define FD_FIELDS_class_146676300 FD_FIELDS_class_14668b200 \
    union { uint64_t f0x20_64; struct class_1466784a0 *f0x20_p; }; \
    uint64_t f0x28_64;
struct class_146676300 { union { struct class_146676300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676300 
#ifdef __cplusplus
struct class_146676300 * ctor(struct class_1466784a0 *a2, uint64_t a3); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676300) == 48, "");
#define FD_FIELDS_class_14668bd40 FD_FIELDS_class_14668b4c0
struct class_14668bd40 { union { struct class_14668bd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668bd40 
#ifdef __cplusplus
struct class_14668bd40 * ctor_2(void *a2); struct class_14668bd40 * vf0(uint32_t a2); void ctor(); void vf5(struct s_14005c400_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668bd40) == 112, "");
#define FD_FIELDS_class_146678560 FD_FIELDS_class_14668bd40
struct class_146678560 { union { struct class_146678560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678560) == 112, "");
#define FD_FIELDS_class_14667a920 \
    uint32_t f0x8_32;
struct class_14667a920 { union { struct class_14667a920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a920 
#ifdef __cplusplus
struct class_14667a920 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a920) == 12, "");
#define FD_FIELDS_class_14667a930 FD_FIELDS_class_14667a920 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_14667a930 { union { struct class_14667a930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a930 
#ifdef __cplusplus
struct class_14667a930 * ctor(uint8_t a2, uint8_t a3); struct class_14667a930 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a930) == 18, "");
struct s_1404b8350_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8350_1) == 8, "");
struct s_1404b8350_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8350_32) == 168, "");
#define s_1404b8700_0 class_146675d60
#define s_1404b87b0_0 class_146676680
#define s_1404b8850_0 class_146676680
#define s_1404b8830_0 class_146677730
#define s_1404b8840_0 class_146677730
#define s_1404b8350_0 class_1466784a0

struct class_146675a20;
struct class_146675a50;
struct class_146675a80;
struct class_1466762d0;
struct class_146676300;
struct class_146677730;
struct class_1466784a0;
struct class_146678560;
struct class_14667a930;
struct class_14668b200;
struct s_1404b8350_1;
#define s_1404b8830_0 class_146677730
struct class_146677730;
#define s_1404b8850_0 class_146676680
struct class_146676680;
struct s_140118cb0_49;
#define s_144ea31c0_0 class_146676680
struct class_146676680;
#define s_1450e66d0_1 class_14667a960
struct class_14667a960;

extern const uint8_t g_146675a20[];
extern const uint8_t g_146675a50[];
extern const uint8_t g_146675a80[];
extern const uint8_t g_1466762d0[];
extern const uint8_t g_146676300[];
extern const uint8_t g_1466777f0[];
extern const uint8_t g_146678560[];
extern const uint8_t g_14667a930[];

struct class_146677730 *sub_1404b8350(struct class_1466784a0 *a1, struct s_1404b8350_1 *a2, struct s_144ea3130_1 *a3, struct class_146678560 *a4, uint32_t a5, uint32_t a6, uint32_t a7);
void *sub_1404b8780(uint32_t a1, void *a2, void *a3);
void sub_1404b87b0(struct class_146677730 *a1, uint128_t a2, uint8_t a3, struct s_1450e66d0_1 *a4, uint64_t a5);
void sub_1404b8830(struct s_1404b8830_0 *a1, uint8_t a2);
void sub_1404b8840(struct class_146677730 *a1, uint8_t a2);
void sub_1404b8850(struct s_1404b8850_0 *a1, float a2);
void *sub_1404b88a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
