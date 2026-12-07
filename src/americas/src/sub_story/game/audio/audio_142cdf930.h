#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_142cdff70_35 s_1400016d0_33
#define s_142cdf930_37 s_1400b3550_1
#define s_142cdf930_32 s_140001550_32
#define s_142cdf930_34 s_140001440_34
#define s_142cdf930_35 s_140001440_32
#define s_142cdf930_39 s_1400b1780_35
#define s_142cdf930_40 s_1405334e0_37
#define s_142cdf930_41 s_140003a10_33
#define s_142cdf930_42 s_140003fc0_33
#define s_142cdff70_32 s_1405334e0_37
#define s_142cdff70_34 s_1400b1780_35
#define s_142ce00d0_32 s_140001550_32
#define s_142ce00d0_33 s_142cdf930_33
#define s_142ce00d0_34 s_140001440_34
#define s_142ce00d0_38 s_1400065c0_32
#define s_142ce00d0_39 s_140003fc0_33
#define s_142ce00d0_40 s_140003a10_33
#define s_142ce00d0_42 s_140003a10_33
#define s_142ce00d0_43 s_140003a10_33
#define s_142ce00d0_45 s_140115030_32
#define s_142ce00d0_47 s_140057c80_38

#define FD_SLOTS_class_14635c7b0 FD_SLOTS_class_14634dd10
struct class_14635c7b0_vtbl { FD_SLOTS_class_14635c7b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635c7b0_vtbl) == 224, "");
#define FD_FIELDS_class_14635c7b0 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[8]; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t f0x32_8; \
            uint8_t _pad_0x33[5]; \
            uint64_t f0x38_64; \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[48]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_14635c7b0 { union { struct class_14635c7b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635c7b0 
#ifdef __cplusplus
struct class_14635c7b0 * deleting_dtor(uint64_t a2); uint64_t vf20(struct s_142ce00d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635c7b0) == 72, "");
struct s_142cdf930_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf930_1) == 272, "");
struct s_142cdf930_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4580];
    uint32_t f0x1250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf930_33) == 4692, "");
struct s_142cdf930_36 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
    uint8_t _pad_0x1f10[256];
    uint64_t f0x2010_64;
    uint64_t f0x2018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf930_36) == 8224, "");
struct s_142cdf930_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf930_38) == 24, "");
struct s_142cdff70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdff70_0) == 24, "");
struct s_142cdff70_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdff70_1) == 16, "");
struct s_142cdff70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdff70_33) == 24, "");
struct s_142ce00d0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce00d0_1) == 272, "");
struct s_142ce00d0_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce00d0_35) == 144, "");
struct s_142ce00d0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce00d0_36) == 40, "");
struct s_142ce00d0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce00d0_37) == 48, "");
struct s_142ce00d0_41 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce00d0_41) == 128, "");
struct s_142ce00d0_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce00d0_44) == 48, "");
struct s_142ce00d0_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce00d0_46) == 24, "");

struct class_14635c7b0;
struct class_14635c940;
struct class_14659e650;
struct s_142cdf930_1;
struct s_142cdff70_0;
struct s_142cdff70_1;
struct s_142ce00d0_1;

extern uint64_t g_1469f6998;

int8_t sub_142cdff60(uint32_t a1);
void sub_142cdff70(struct s_142cdff70_0 *a1, struct s_142cdff70_1 *a2);
int8_t class_14635c7b0__vf1(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_14635c7b0__vf4(void);

#ifdef __cplusplus
}
#endif
