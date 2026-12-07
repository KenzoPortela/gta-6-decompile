#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_140e68dc0_35 s_1400016d0_33
#define s_140e69360_0 s_1400016d0_33
#define s_140e69590_1 s_1400016d0_33
#define s_140e697b0_1 s_1400016d0_33
#define s_140e69830_1 s_1400016d0_33
#define s_140e698f0_0 s_1400016d0_33
#define s_140e699e0_0 s_1400016d0_33
#define s_140e69a60_0 s_1400016d0_33
#define s_140e69a60_1 s_1400016d0_33
#define s_140e69be0_1 s_1400016d0_33
#define s_140e69be0_2 s_1400016d0_33
#define s_140e68dc0_0 s_1407a03d0_1
#define s_140e68dc0_32 s_14016a500_39
#define s_140e68dc0_33 s_140001140_32
#define s_140e68dc0_34 s_140001440_34
#define s_140e68dc0_36 s_140001000_32
#define s_140e68dc0_37 s_140002320_36
#define s_140e68dc0_38 s_140001440_34
#define s_140e68dc0_39 s_1402652e0_34
#define s_140e68dc0_40 s_1402652e0_34
#define s_140e68dc0_41 s_140001140_32
#define s_140e692b0_33 s_140003340_34
#define s_140e692b0_34 s_140002320_36
#define s_140e69360_1 s_140001440_32
#define s_140e69360_32 s_140082520_32
#define s_140e69360_35 s_1401f7500_71
#define s_140e69360_36 s_1401b0c90_33
#define s_140e69360_38 s_140218480_32
#define s_140e69360_39 s_140001440_34
#define s_140e69590_0 s_140001440_32
#define s_140e69590_32 s_140921490_38
#define s_140e69590_34 s_14036a5e0_0
#define s_140e69590_35 s_140080b90_33
#define s_140e69590_36 s_140001bf0_32
#define s_140e69590_37 s_1401ee740_32
#define s_140e69590_39 s_14014e780_34
#define s_140e69890_32 s_1404343a0_35
#define s_140e69a20_32 s_140001440_32
#define s_140e69a60_32 s_140437550_32
#define s_140e69a60_33 s_140003340_34
#define s_140e69a60_34 s_1404856e0_32
#define s_140e69a60_35 s_1404856e0_32
#define s_140e69be0_32 s_1400019e0_34

#define FD_SLOTS_class_14620bbf0 FD_SLOTS_class_14620ae90 \
    fn_t vf144;
struct class_14620bbf0_vtbl { FD_SLOTS_class_14620bbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14620bbf0_vtbl) == 1160, "");
#define FD_FIELDS_class_14620bbf0 FD_FIELDS_class_14620ae90
struct class_14620bbf0 { union { struct class_14620bbf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14620bbf0 
#ifdef __cplusplus
int32_t vf3(); int32_t vf86(struct s_1400016d0_33 *a2); int8_t vf144(); int8_t vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3); struct class_14620bbf0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint32_t a5, uint32_t a6); struct class_14620bbf0 * vf140(); uint64_t vf94(); void * vf59(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14620bbf0) == 1640, "");
struct s_140e692b0_32 {
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[92];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e692b0_32) == 1004, "");
struct s_140e69360_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69360_33) == 4224, "");
struct s_140e69360_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[162];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69360_34) == 448, "");
struct s_140e69360_37 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69360_37) == 4312, "");
struct s_140e69590_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
    uint8_t _pad_0x588[200];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69590_33) == 1640, "");
struct s_140e69590_38 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69590_38) == 4304, "");
struct s_140e69830_32 {
    uint8_t _pad_0x0[7608];
    uint64_t f0x1db8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69830_32) == 7616, "");

struct class_14620bbf0;
struct s_1407a03d0_1;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140e7e080_0;

extern const uint8_t g_14620bbf0[];
extern uint32_t g_14a9511f0;
extern uint8_t g_14a951214[];
extern uint8_t g_14a951290[];
extern uint8_t g_14a95130c[];
extern uint8_t g_14a951388[];

void sub_140e68dc0(struct s_140e68dc0_0 *a1, uint64_t a2);
void *sub_140e692b0(uint32_t a1);
int8_t sub_140e69360(struct s_140e69360_0 *a1, struct s_140e69360_1 *a2);
int8_t sub_140e69590(struct s_140e69590_0 *a1, struct s_140e69590_1 *a2);
int8_t sub_140e697b0(uint32_t a1, struct s_140e697b0_1 *a2);
int8_t sub_140e69830(uint32_t a1, struct s_140e69830_1 *a2);
int8_t sub_140e69890(uint32_t a1);
uint64_t sub_140e698c0(uint128_t a1);
void sub_140e698f0(struct s_140e698f0_0 *a1, struct s_140e7e080_0 *a2);
int32_t sub_140e699e0(struct s_140e699e0_0 *a1);
int32_t sub_140e69a20(uint8_t a1, uint32_t a2);
void sub_140e69a60(struct s_140e69a60_0 *a1, struct s_140e69a60_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
