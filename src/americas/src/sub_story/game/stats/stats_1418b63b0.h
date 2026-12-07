#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_142dfc140.h"
#define s_1418b6d70_1 s_1400016d0_33
#define s_1418b7030_1 s_1400016d0_33
#define s_1418b63b0_33 s_1401b13b0_0
#define s_1418b63b0_35 s_1401b13b0_0
#define s_1418b6d70_0 s_1401b13b0_0
#define s_1418b7030_0 s_1401b13b0_0
#define s_1418b6940_0 s_1409a1c30_44
#define s_1418b6940_32 s_1409a1c30_51
#define s_1418b6940_33 s_1409a1c30_77
#define s_1418b63b0_32 s_1401338a0_32
#define s_1418b63b0_34 s_140007340_32
#define s_1418b63b0_36 s_140001440_34
#define s_1418b63b0_37 s_1401139d0_33
#define s_1418b66c0_32 s_140003340_34
#define s_1418b66c0_33 s_14000b5b0_33
#define s_1418b67e0_32 s_1400065c0_32
#define s_1418b67e0_33 s_1400065c0_32
#define s_1418b6940_34 s_140014c60_34
#define s_1418b6a10_32 s_14003eee0_32
#define s_1418b6a10_34 s_1400019e0_34
#define s_1418b6f40_33 s_14005feb0_0
#define s_1418b7030_32 s_140001550_32
#define s_1418b7030_33 s_140003a10_33
#define s_1418b7030_35 s_1400b2cf0_35
#define s_1418b7030_36 s_1400019e0_34
#define s_1418b7030_38 s_140003a10_33

#define FD_SLOTS_class_146382050 FD_SLOTS_class_1463824c0
struct class_146382050_vtbl { FD_SLOTS_class_146382050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146382050_vtbl) == 1128, "");
#define FD_FIELDS_class_146382050 FD_FIELDS_class_1463824c0
struct class_146382050 { union { struct class_146382050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146382050 
#ifdef __cplusplus
struct class_146382050 * ctor(void *a2, uint32_t a3); struct class_146382050 * ctor_2(struct s_140003340_34 *a2, uint64_t a3); struct class_146382050 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146382050) == 1640, "");
struct s_1418b66c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint64_t f0xf0_64;
            uint16_t f0xf8_16;
            uint8_t _pad_0xfa[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b66c0_0) == 252, "");
struct s_1418b6940_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6940_1) == 40, "");
struct s_1418b6940_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6940_35) == 24, "");
struct s_1418b6a10_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[207];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b6a10_1) == 257, "");
struct s_1418b7030_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7030_34) == 24, "");
struct s_1418b7030_37 {
    uint8_t _pad_0x0[535];
    uint8_t f0x217_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7030_37) == 536, "");
#define s_1418b6a10_0 class_14637c510
#define s_1418b6f40_32 class_14637e0e0
#define s_1418b6a10_33 class_146628a10

struct s_1418b66c0_0;
struct s_1409a1c30_44;
struct s_1418b6940_1;
#define s_1418b6a10_0 class_14637c510
struct class_14637c510;
struct s_1418b6a10_1;
struct s_1401b13b0_0;
struct s_1400016d0_33;
struct s_1401b13b0_0;
struct s_1400016d0_33;

extern const uint8_t g_146382930[];
extern uint64_t g_147c34278;
extern uint8_t g_147c36288[];
extern uint64_t g_147c36290;
extern uint64_t g_147c36298;
extern uint8_t g_147c362a8[];
extern uint64_t g_147c362b0;
extern uint64_t g_147c362b8;
extern uint8_t g_14ab769e8;
extern uint8_t g_14ab769f0[];
extern uint8_t g_14ab769f8[];
extern uint64_t g_14ab76a08;
extern uint8_t g_14ab76a10[];
extern uint64_t g_14ab76a18;
extern uint8_t g_14ab76a20[];
extern uint64_t g_14ab76a30;
extern uint64_t g_14ab76a38;
extern uint32_t g_14ab76bbc;
extern uint64_t g_14ab76cc0;
extern uint8_t g_14ab76cc8[];

void sub_1418b63b0(void);
void sub_1418b66c0(struct s_1418b66c0_0 *a1);
void sub_1418b6790(void);
void sub_1418b67e0(void);
void sub_1418b6930(void *a1);
void sub_1418b6940(struct s_1418b6940_0 *a1, struct s_1418b6940_1 *a2);
void sub_1418b6a10(struct s_1418b6a10_0 *a1, struct s_1418b6a10_1 *a2);
void sub_1418b6d70(struct s_1418b6d70_0 *a1, struct s_1418b6d70_1 *a2);
void sub_1418b6f40(void *a1, uint16_t a2, uint8_t a3, uint8_t a4);
void sub_1418b7030(struct s_1418b7030_0 *a1, struct s_1418b7030_1 *a2);

#ifdef __cplusplus
}
#endif
