#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140018d40.h"
#define s_1404b2810_1 s_1400016d0_33
#define s_1404b2cf0_1 s_1400199d0_0
#define s_1404b24e0_33 s_140014250_35
#define s_1404b24e0_34 s_140014250_35
#define s_1404b2890_32 s_140001440_32
#define s_1404b2be0_33 s_140003ab0_36
#define s_1404b2be0_34 s_140051d40_34
#define s_1404b2be0_35 s_140051d40_35
#define s_144ea4900_1 s_1400189b0_35
#define s_1452bc090_0 s_1400199d0_0

#define FD_SLOTS_class_14633aab0 FD_SLOTS_class_14633aaa8
struct class_14633aab0_vtbl { FD_SLOTS_class_14633aab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633aab0_vtbl) == 8, "");
#define FD_SLOTS_class_14651fb10 FD_SLOTS_class_14633ab10
struct class_14651fb10_vtbl { FD_SLOTS_class_14651fb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fb10_vtbl) == 32, "");
#define FD_FIELDS_class_14633aab0 FD_FIELDS_class_14633aaa8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x208[8]; \
            union { uint64_t f0x210_64; struct class_14633aab0 *f0x210_p; }; \
            uint8_t _pad_0x218[8]; \
            uint64_t f0x220_64;  \
            uint32_t f0x228_32; \
            uint8_t f0x22c_8; \
            uint8_t _pad_0x22d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x208[36]; \
            uint16_t f0x22c_16; \
        }; \
    };
struct class_14633aab0 { union { struct class_14633aab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633aab0 
#ifdef __cplusplus
struct class_14633aab0 * ctor(void *a2); struct class_14633aab0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633aab0) == 560, "");
#define FD_FIELDS_class_14651fb10 FD_FIELDS_class_14633ab10
struct class_14651fb10 { union { struct class_14651fb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fb10 
#ifdef __cplusplus
void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fb10) == 38, "");
struct s_1404b24e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[212];
    uint64_t f0xe4_64;
    uint8_t _pad_0xec[16];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b24e0_32) == 253, "");
struct s_1404b28f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b28f0_0) == 32, "");
struct s_1404b2900_0 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2900_0) == 544, "");
struct s_1404b29e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b29e0_1) == 24, "");
struct s_1404b2be0_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[340];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2be0_32) == 472, "");
struct s_1404b2cf0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[532];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2cf0_0) == 560, "");
#define s_1404b29e0_0 class_14633aab0
#define s_1404b2a60_0 class_14633ce90
#define s_1404b24e0_0 class_14651f8c0
#define s_1404b27b0_0 class_14651f8c0
#define s_1404b27c0_0 class_146657060
#define s_1404b2810_0 class_146657060

struct class_14633aab0;
struct class_14633ce90;
struct class_14651fb10;
#define s_1404b24e0_0 class_14651f8c0
struct class_14651f8c0;
#define s_1404b27b0_0 class_14651f8c0
struct class_14651f8c0;
#define s_1404b27c0_0 class_146657060
struct class_146657060;
#define s_1404b2810_0 class_146657060
struct class_146657060;
struct s_1400016d0_33;
struct s_1404b28f0_0;
struct s_1404b2900_0;
struct s_1404b29e0_1;
struct s_1404b2cf0_0;
struct s_1400199d0_0;
struct s_1400189b0_35;
struct s_1400199d0_0;

extern const uint8_t g_14633aab0[];
extern const uint8_t g_14633ce90[];
extern const uint8_t g_14651fad0[];
extern const uint8_t g_14651faf0[];
extern const uint8_t g_14651fb10[];
extern const uint8_t g_14651fc10[];

void sub_1404b24e0(struct s_1404b24e0_0 *a1);
void sub_1404b2790(void *a1);
void sub_1404b27a0(struct s_1404b2cf0_0 *a1, struct s_1404b2cf0_1 *a2);
void sub_1404b27b0(struct s_1404b27b0_0 *a1, uint64_t a2);
uint64_t sub_1404b27c0(struct s_1404b27c0_0 *a1, struct s_1404b2810_1 *a2, uint8_t a3);
uint64_t sub_1404b2810(struct s_1404b2810_0 *a1, struct s_1404b2810_1 *a2, uint64_t a3, uint8_t a4);
uint64_t sub_1404b2890(void *a1, uint64_t a2, uint8_t a3);
uint64_t sub_1404b28f0(struct s_1404b28f0_0 *a1, uint64_t a2);
struct class_14633aab0 *sub_1404b2900(struct s_1404b2900_0 *a1, uint64_t a2, void *a3);
void sub_1404b29e0(struct class_14633aab0 *a1, struct s_1404b29e0_1 *a2);
void sub_1404b2a60(struct class_14633ce90 *a1, struct s_144ea4900_1 *a2, void *a3);
void class_14651e490__vf19(uint64_t a1, struct s_1452bc090_0 *a2, uint8_t a3);
void sub_1404b2cf0(struct s_1404b2cf0_0 *a1, struct s_1404b2cf0_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
