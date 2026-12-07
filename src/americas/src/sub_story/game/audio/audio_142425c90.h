#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#define s_142425c90_32 s_14007d080_36
#define s_142425c90_33 s_140001000_32
#define s_142425c90_34 s_140001000_32
#define s_1424263f0_0 s_140003340_34
#define s_142426440_0 s_140050480_35
#define s_142426460_32 s_140bd1720_32
#define s_142426490_32 s_140359540_37
#define s_1424264b0_32 s_14006e6b0_32
#define s_142426500_33 s_1401a8fa0_52
#define s_142426500_34 s_140090e10_37
#define s_142426560_32 s_14015e250_0
#define s_142426590_32 s_140003c30_33
#define s_1424265b0_32 s_140001440_32
#define s_1424265b0_33 s_140001000_32
#define s_1424269b0_32 s_140001140_32
#define s_142426da0_32 s_140001830_35

#define FD_SLOTS_class_1461da110 \
    fn_t vf0_deleting_dtor;
struct class_1461da110_vtbl { FD_SLOTS_class_1461da110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461da110_vtbl) == 8, "");
#define FD_SLOTS_class_1461dcb80 FD_SLOTS_class_146187c20
struct class_1461dcb80_vtbl { FD_SLOTS_class_1461dcb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcb80_vtbl) == 312, "");
#define FD_SLOTS_class_14631e2b0 FD_SLOTS_class_146650250
struct class_14631e2b0_vtbl { FD_SLOTS_class_14631e2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631e2b0_vtbl) == 280, "");
#define FD_SLOTS_class_1465fbce0 FD_SLOTS_class_1465fb480
struct class_1465fbce0_vtbl { FD_SLOTS_class_1465fbce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fbce0_vtbl) == 352, "");
#define FD_SLOTS_class_146629ee0 FD_SLOTS_class_1465fb480
struct class_146629ee0_vtbl { FD_SLOTS_class_146629ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146629ee0_vtbl) == 352, "");
#define FD_SLOTS_class_146682ca0 FD_SLOTS_class_1465fb480
struct class_146682ca0_vtbl { FD_SLOTS_class_146682ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682ca0_vtbl) == 352, "");
#define FD_FIELDS_class_1461da110 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[2092]; \
            uint32_t f0x840_32; \
            uint8_t _pad_0x844[4]; \
            uint64_t f0x848_64;  \
            uint32_t f0x850_32; \
            uint8_t _pad_0x854[4]; \
            uint32_t f0x858_32; \
            uint8_t _pad_0x85c[4]; \
            uint64_t f0x860_64;  \
            uint32_t f0x868_32; \
            uint64_t f0x86c_64; \
            uint8_t _pad_0x874[4]; \
            uint32_t f0x878_32; \
            uint32_t f0x87c_32; \
            uint64_t f0x880_64; \
            uint32_t f0x888_32; \
            uint32_t f0x88c_32; \
            uint64_t f0x890_64; \
            uint64_t f0x898_64; \
            uint8_t _pad_0x8a0[8]; \
            uint64_t f0x8a8_64; \
            uint8_t _pad_0x8b0[8]; \
            uint64_t f0x8b8_64; \
            uint8_t _pad_0x8c0[8]; \
            uint64_t f0x8c8_64; \
            uint64_t f0x8d0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
            uint8_t _pad1_0x14[2140]; \
            uint32_t f0x870_32; \
        }; \
    };
struct class_1461da110 { union { struct class_1461da110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461da110 
#ifdef __cplusplus
struct class_1461da110 * ctor(); struct class_1461da110 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461da110) == 2264, "");
#define FD_FIELDS_class_1461dcb80 FD_FIELDS_class_146187c20 \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[16]; \
    uint64_t f0x58_64;
struct class_1461dcb80 { union { struct class_1461dcb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dcb80 
#ifdef __cplusplus
struct class_1461dcb80 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf16(); uint64_t vf28(); void * vf0(uint64_t a2, uint64_t a3); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcb80) == 96, "");
#define FD_FIELDS_class_14631e2b0 FD_FIELDS_class_146650250 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xae[5514]; \
            uint64_t f0x1638_64;  \
            uint64_t f0x1640_64;  \
            uint64_t f0x1648_64; \
            uint64_t f0x1650_64; \
            uint8_t _pad_0x1658[2]; \
            uint16_t f0x165a_16; \
            uint8_t _pad_0x165c[36]; \
            uint16_t f0x1680_16; \
            uint8_t _pad_0x1682[169118]; \
            uint64_t f0x2ab20_64;  \
            uint64_t f0x2ab28_64;  \
            uint64_t f0x2ab30_64; \
            uint64_t f0x2ab38_64; \
            uint8_t _pad_0x2ab40[2]; \
            uint16_t f0x2ab42_16; \
            uint8_t _pad_0x2ab44[36]; \
            uint16_t f0x2ab68_16; \
            uint8_t _pad_0x2ab6a[38]; \
            uint64_t f0x2ab90_64;  \
            uint32_t f0x2ab98_32; \
            uint8_t _pad_0x2ab9c[4]; \
            uint32_t f0x2aba0_32; \
            uint8_t _pad_0x2aba4[1172]; \
            uint32_t f0x2b038_32; \
            uint32_t f0x2b03c_32; \
            uint32_t f0x2b040_32; \
            uint32_t f0x2b044_32; \
            uint8_t _pad_0x2b048[3344]; \
            uint64_t f0x2bd58_64; \
            uint8_t _pad_0x2bd60[2]; \
            uint16_t f0x2bd62_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xae[5587]; \
            uint8_t f0x1681_8; \
            uint8_t _pad1_0x1682[169191]; \
            uint8_t f0x2ab69_8; \
        }; \
    };
struct class_14631e2b0 { union { struct class_14631e2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631e2b0 
#ifdef __cplusplus
int32_t vf3(); struct class_14631e2b0 * deleting_dtor(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631e2b0) == 179556, "");
#define FD_FIELDS_class_1465fbce0 FD_FIELDS_class_1465fb480
struct class_1465fbce0 { union { struct class_1465fbce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fbce0 
#ifdef __cplusplus
int32_t vf2(); struct class_1465fbce0 * deleting_dtor(uint32_t a2); struct s_140196350_32 * vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fbce0) == 21494, "");
#define FD_FIELDS_class_146629ee0 FD_FIELDS_class_1465fb480
struct class_146629ee0 { union { struct class_146629ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146629ee0 
#ifdef __cplusplus
int32_t vf2(); struct class_146629ee0 * deleting_dtor(uint32_t a2); uint64_t vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146629ee0) == 21494, "");
#define FD_FIELDS_class_146682ca0 FD_FIELDS_class_1465fb480
struct class_146682ca0 { union { struct class_146682ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682ca0 
#ifdef __cplusplus
float vf7(); int32_t vf2(); int32_t vf3(); struct class_146682ca0 * deleting_dtor(uint32_t a2); struct s_140196350_32 * vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3); uint128_t vf5(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682ca0) == 21494, "");
struct s_142426460_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142426460_0) == 32, "");
struct s_142426490_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142426490_0) == 32, "");
struct s_1424264b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424264b0_0) == 16, "");
struct s_142426500_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142426500_0) == 56, "");
struct s_142426500_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142426500_32) == 40, "");
struct s_142426560_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142426560_0) == 64, "");
struct s_142426590_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142426590_0) == 80, "");
struct s_1424265b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424265b0_0) == 16, "");
struct s_1424265e0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424265e0_0) == 96, "");
struct s_142426640_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142426640_32) == 24, "");
struct s_142426640_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142426640_33) == 24, "");

struct class_1461da110;
struct class_1461dcb80;
struct s_140003340_34;
struct s_140050480_35;
struct s_142426460_0;
struct s_142426490_0;
struct s_1424264b0_0;
struct s_142426500_0;
struct s_142426560_0;
struct s_142426590_0;
struct s_1424265b0_0;
struct s_1424265e0_0;

extern const v256_t g_14615ba00;
extern const v256_t g_14615ba20;
extern const uint8_t g_1461d2a50[];
extern const uint8_t g_1461d2a60[];
extern const uint8_t g_1461d2a70[];
extern const uint8_t g_1461d2a80[];
extern const uint8_t g_1461d2a90[];
extern const uint8_t g_1461da110[];
extern const uint8_t g_1461dcb80[];
extern const uint8_t g_1461de130[];
extern uint64_t g_147591890;
extern uint64_t g_147591898;
extern uint8_t g_1475918a0;
extern uint8_t g_1475918a1;
extern uint64_t g_1475918a8;
extern uint64_t g_147591a58;
extern uint64_t g_147594930;
extern uint8_t g_14759a470;
extern uint8_t g_14759a471;
extern uint64_t g_14764e848;
extern uint64_t g_149ce2108;
extern uint64_t g_149ce4740;
extern uint64_t g_149dbe250;
extern uint64_t g_14aa31c10;
extern uint32_t g_14aa31c48;

void sub_142425c90(void);
void sub_142426120(void);
int8_t sub_1424263f0(struct s_1424263f0_0 *a1);
uint64_t sub_142426440(struct s_142426440_0 *a1);
uint64_t sub_142426460(struct s_142426460_0 *a1);
int8_t sub_142426490(struct s_142426490_0 *a1);
int8_t sub_1424264b0(struct s_1424264b0_0 *a1);
int32_t sub_142426500(struct s_142426500_0 *a1);
uint64_t sub_142426560(struct s_142426560_0 *a1);
int8_t sub_142426590(struct s_142426590_0 *a1);
int8_t sub_1424265b0(struct s_1424265b0_0 *a1);
int8_t sub_1424265e0(struct s_1424265e0_0 *a1);
void sub_142426860(void);
uint64_t sub_142426870(int32_t a1);
uint64_t class_1461dcb80__vf9(uint64_t a1, void *a2);
void sub_1424269b0(uint32_t a1);
void sub_142426da0(uint32_t a1);
void sub_142426fd0(void);
void sub_142426ff0(void);

#ifdef __cplusplus
}
#endif
