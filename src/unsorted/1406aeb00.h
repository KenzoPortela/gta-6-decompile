#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406aec70_0 s_1406aeb00_0
#define s_142211310_1 s_1406aef40_0

#define FD_SLOTS_class_146188990 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146188990_vtbl { FD_SLOTS_class_146188990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146188990_vtbl) == 32, "");
#define FD_FIELDS_class_146188990 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[104]; \
    uint32_t f0x98_32;
struct class_146188990 { union { struct class_146188990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146188990 
#ifdef __cplusplus
int32_t vf1(); int8_t vf3(); struct class_146188990 * deleting_dtor(uint32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146188990) == 156, "");
struct s_1406aeb00_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[120];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[28];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[120];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[28];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[120];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[28];
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[820];
    uint32_t f0x564_32;
    uint64_t f0x568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406aeb00_0) == 1392, "");
struct s_1406aece0_0 {
    uint8_t _pad_0x0[1633];
    uint8_t f0x661_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406aece0_0) == 1634, "");
struct s_1406aef40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406aef40_0) == 72, "");

struct class_146188990;
struct s_1406aeb00_0;
struct s_1406aeb00_0;
struct s_1406aece0_0;
struct s_1406aef40_0;
struct s_1406aef40_0;

extern const uint8_t g_146187b90[];

void sub_1406aeb00(struct s_1406aeb00_0 *a1);
int8_t sub_1406aec10(void *a1);
int8_t sub_1406aec50(void *a1, void *a2);
int32_t sub_1406aec70(struct s_1406aec70_0 *a1);
void sub_1406aece0(struct s_1406aece0_0 *a1, struct s_1406aef40_0 *a2, uint32_t a3, struct s_142211310_1 *a4);
struct s_1406aef40_0 *sub_1406aef40(struct s_1406aef40_0 *a1);

#ifdef __cplusplus
}
#endif
