#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14270a8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436963a0.h"
#define s_14116f560_32 s_1400016d0_33
#define s_14116f690_0 s_1400016d0_33
#define s_14116f820_1 s_1400016d0_33
#define s_14116fad0_32 s_1400016d0_33
#define s_14116fad0_33 s_1400016d0_33
#define s_14116fd90_32 s_1400016d0_33
#define s_14116fd90_34 s_1400016d0_33
#define s_14116fd90_36 s_1400016d0_33
#define s_14116f520_0 s_140341430_0
#define s_14116f560_0 s_140341430_0
#define s_14116f5f0_0 s_140341430_0
#define s_14116fad0_0 s_140341430_0
#define s_14116fd90_0 s_140341430_0
#define s_14116f560_33 s_14022a9b0_33
#define s_14116f560_34 s_140001440_32
#define s_14116f560_35 s_140050480_35
#define s_14116f5f0_32 s_1400019e0_34
#define s_14116f5f0_33 s_1400019e0_34
#define s_14116f820_0 s_140019720_0
#define s_14116f820_33 s_140019720_34
#define s_14116fad0_34 s_140080cb0_32
#define s_14116fd90_35 s_1408fcb20_33
#define s_14116fd90_37 s_140001440_34

#define FD_SLOTS_class_146255110 FD_SLOTS_class_1462dc5b0
struct class_146255110_vtbl { FD_SLOTS_class_146255110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146255110_vtbl) == 1128, "");
#define FD_SLOTS_class_1464dd390 FD_SLOTS_class_1464aef40
struct class_1464dd390_vtbl { FD_SLOTS_class_1464dd390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464dd390_vtbl) == 1304, "");
#define FD_FIELDS_class_146255110 FD_FIELDS_class_1462dc5b0
struct class_146255110 { union { struct class_146255110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146255110 
#ifdef __cplusplus
struct class_146255110 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4, uint8_t a5); struct class_146255110 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146255110) == 1640, "");
#define FD_FIELDS_class_1464dd390 FD_FIELDS_class_1464aef40
struct class_1464dd390 { union { struct class_1464dd390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464dd390 
#ifdef __cplusplus
struct class_1464dd390 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf71(struct s_1401af510_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464dd390) == 172232, "");
struct s_14116f690_32 {
    uint8_t _pad_0x0[2448];
    uint32_t f0x990_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f690_32) == 2452, "");
struct s_14116fd90_33 {
    uint8_t _pad_0x0[1252];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[132];
    uint32_t f0x56c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116fd90_33) == 1392, "");
#define s_14116f690_33 class_146628a10
#define s_14116f820_32 class_146628a10
#define s_14116f820_34 class_146628a10

struct s_140341430_0;
struct s_140341430_0;
struct s_140341430_0;
struct s_1400016d0_33;
struct s_140019720_0;
struct s_1400016d0_33;
struct s_140341430_0;
struct s_140341430_0;

void sub_14116f520(struct s_14116f520_0 *a1);
void sub_14116f560(struct s_14116f560_0 *a1);
void sub_14116f5f0(struct s_14116f5f0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
void sub_14116f690(struct s_14116f690_0 *a1);
void sub_14116f820(struct s_14116f820_0 *a1, struct s_14116f820_1 *a2);
void sub_14116fad0(struct s_14116fad0_0 *a1);
void sub_14116fd90(struct s_14116fd90_0 *a1);

#ifdef __cplusplus
}
#endif
