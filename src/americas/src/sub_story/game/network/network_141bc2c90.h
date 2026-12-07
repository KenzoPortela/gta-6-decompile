#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_141bc2c90_2 s_1401013c0_1
#define s_141bc2c90_32 s_140001440_34

#define FD_SLOTS_class_14635d000 FD_SLOTS_class_14634dd10 \
    fn_t vf28;
struct class_14635d000_vtbl { FD_SLOTS_class_14635d000 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635d000_vtbl) == 232, "");
#define FD_FIELDS_class_14635d000 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_14635d000 { union { struct class_14635d000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635d000 
#ifdef __cplusplus
uint64_t vf28(struct s_141bc2c90_1 *a2, struct s_1401013c0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635d000) == 56, "");
struct s_141bc2c90_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[128];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc2c90_1) == 272, "");
struct s_141bc2c90_33 {
    uint8_t _pad_0x0[276];
    uint8_t f0x114_8;
    uint8_t _pad_0x115[19];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc2c90_33) == 300, "");
struct s_141bc2c90_34 {
    uint8_t _pad_0x0[25261];
    uint64_t f0x62ad_64;
    uint8_t _pad_0x62b5[27];
    uint64_t f0x62d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc2c90_34) == 25304, "");

struct class_14635d000;
struct s_141bc2c90_1;
struct s_1401013c0_1;


#ifdef __cplusplus
}
#endif
