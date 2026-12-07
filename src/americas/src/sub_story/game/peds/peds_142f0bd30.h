#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/peds/peds_14130d180.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"
#define s_142f0be40_32 s_1426390f0_32
#define s_142f0c290_32 s_1426390f0_32
#define s_142f0bd30_0 s_1403c17f0_35
#define s_142f0cdf0_0 s_142f0bd30_0
#define s_142f0bd40_0 s_14002dec0_2
#define s_142f0be90_1 s_1400fcfb0_32
#define s_142f0be90_32 s_140040480_32
#define s_142f0be90_33 s_14003aff0_32
#define s_142f0be90_36 s_1400b1370_33
#define s_142f0be90_37 s_14004a9e0_33
#define s_142f0be90_38 s_14000e2a0_37
#define s_142f0be90_39 s_140007b80_0
#define s_142f0c290_33 s_140ed9f40_34
#define s_142f0c310_32 s_14056fec0_51
#define s_142f0c310_33 s_140458130_35
#define s_142f0c310_34 s_14056fec0_51
#define s_142f0c3c0_32 s_14003afa0_32
#define s_142f0c6c0_32 s_140001550_33
#define s_142f0c700_16 s_140003a10_33
#define s_142f0c730_32 s_140003a10_33
#define s_142f0c760_32 s_140003a10_33
#define s_142f0c760_33 s_140003a10_33
#define s_142f0c760_34 s_140003a10_33
#define s_142f0c760_35 s_140003a10_33
#define s_142f0cc90_32 s_140094bc0_1
#define s_142f0cde0_0 s_14003aff0_32
#define s_142f0ce10_0 s_1410376e0_0

#define FD_SLOTS_class_1463a05d0 FD_SLOTS_class_1463a0530
struct class_1463a05d0_vtbl { FD_SLOTS_class_1463a05d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a05d0_vtbl) == 160, "");
#define FD_SLOTS_class_1463a8210 FD_SLOTS_class_1463a0140
struct class_1463a8210_vtbl { FD_SLOTS_class_1463a8210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8210_vtbl) == 160, "");
#define FD_SLOTS_class_1463a82b0 FD_SLOTS_class_1463a0530
struct class_1463a82b0_vtbl { FD_SLOTS_class_1463a82b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a82b0_vtbl) == 160, "");
#define FD_SLOTS_class_1463a8350 FD_SLOTS_class_1463a0530
struct class_1463a8350_vtbl { FD_SLOTS_class_1463a8350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8350_vtbl) == 160, "");
#define FD_SLOTS_class_1463a8490 FD_SLOTS_class_1463a0140
struct class_1463a8490_vtbl { FD_SLOTS_class_1463a8490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8490_vtbl) == 160, "");
#define FD_SLOTS_class_1463aade0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1463aade0_vtbl { FD_SLOTS_class_1463aade0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aade0_vtbl) == 1128, "");
#define FD_SLOTS_class_1463ab250 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1463ab250_vtbl { FD_SLOTS_class_1463ab250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ab250_vtbl) == 1128, "");
#define FD_SLOTS_class_1463ac200 FD_SLOTS_class_1463a0120
struct class_1463ac200_vtbl { FD_SLOTS_class_1463ac200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac200_vtbl) == 32, "");
#define FD_SLOTS_class_1463ac240 FD_SLOTS_class_1463a0120
struct class_1463ac240_vtbl { FD_SLOTS_class_1463ac240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac240_vtbl) == 32, "");
#define FD_SLOTS_class_1463ac260 FD_SLOTS_class_1463a0120
struct class_1463ac260_vtbl { FD_SLOTS_class_1463ac260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac260_vtbl) == 32, "");
#define FD_SLOTS_class_1463ac280 FD_SLOTS_class_1463a0120
struct class_1463ac280_vtbl { FD_SLOTS_class_1463ac280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac280_vtbl) == 32, "");
#define FD_SLOTS_class_1463ac2a0 FD_SLOTS_class_1463a0120
struct class_1463ac2a0_vtbl { FD_SLOTS_class_1463ac2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac2a0_vtbl) == 32, "");
#define FD_SLOTS_class_1463ac2c0 FD_SLOTS_class_1463a0120
struct class_1463ac2c0_vtbl { FD_SLOTS_class_1463ac2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac2c0_vtbl) == 32, "");
#define FD_FIELDS_class_1463a05d0 FD_FIELDS_class_1463a0530
struct class_1463a05d0 { union { struct class_1463a05d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a05d0 
#ifdef __cplusplus
struct class_1463a05d0 * ctor(struct class_1463ac240 *a2, uint32_t a3); struct class_1463a05d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a05d0) == 56, "");
#define FD_FIELDS_class_1463a8210 FD_FIELDS_class_1463a0140 \
    uint8_t _pad_0x24[4];
struct class_1463a8210 { union { struct class_1463a8210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a8210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8210) == 40, "");
#define FD_FIELDS_class_1463a82b0 FD_FIELDS_class_1463a0530
struct class_1463a82b0 { union { struct class_1463a82b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a82b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a82b0) == 56, "");
#define FD_FIELDS_class_1463a8350 FD_FIELDS_class_1463a0530
struct class_1463a8350 { union { struct class_1463a8350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a8350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8350) == 56, "");
#define FD_FIELDS_class_1463a8490 FD_FIELDS_class_1463a0140 \
    uint8_t _pad_0x24[4];
struct class_1463a8490 { union { struct class_1463a8490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a8490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8490) == 40, "");
#define FD_FIELDS_class_1463aade0 FD_FIELDS_class_14620d720
struct class_1463aade0 { union { struct class_1463aade0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aade0 
#ifdef __cplusplus
struct class_1463aade0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aade0) == 1640, "");
#define FD_FIELDS_class_1463ab250 FD_FIELDS_class_14620d720
struct class_1463ab250 { union { struct class_1463ab250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ab250 
#ifdef __cplusplus
struct class_1463ab250 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ab250) == 1640, "");
#define FD_FIELDS_class_1463ac200 FD_FIELDS_class_1463a0120
struct class_1463ac200 { union { struct class_1463ac200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac200 
#ifdef __cplusplus
struct class_1463a8210 * vf2(uint32_t a2); struct class_1463ac200 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac200) == 140, "");
#define FD_FIELDS_class_1463ac240 FD_FIELDS_class_1463a0120 \
    uint8_t _pad_0x8c[4];
struct class_1463ac240 { union { struct class_1463ac240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac240 
#ifdef __cplusplus
struct class_1463a05d0 * vf2(uint32_t a2); struct class_1463ac240 * ctor(); struct class_1463ac240 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac240) == 144, "");
#define FD_FIELDS_class_1463ac260 FD_FIELDS_class_1463a0120 \
    uint8_t _pad_0x8c[4];
struct class_1463ac260 { union { struct class_1463ac260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac260 
#ifdef __cplusplus
struct class_1463a82b0 * vf2(uint32_t a2); struct class_1463ac260 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac260) == 144, "");
#define FD_FIELDS_class_1463ac280 FD_FIELDS_class_1463a0120 \
    uint8_t _pad_0x8c[4];
struct class_1463ac280 { union { struct class_1463ac280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac280 
#ifdef __cplusplus
struct class_1463a8350 * vf2(uint32_t a2); struct class_1463ac280 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac280) == 144, "");
#define FD_FIELDS_class_1463ac2a0 FD_FIELDS_class_1463a0120 \
    uint8_t _pad_0x8c[4];
struct class_1463ac2a0 { union { struct class_1463ac2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac2a0 
#ifdef __cplusplus
struct class_1463a83f0 * vf2(uint32_t a2); struct class_1463ac2a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac2a0) == 144, "");
#define FD_FIELDS_class_1463ac2c0 FD_FIELDS_class_1463a0120
struct class_1463ac2c0 { union { struct class_1463ac2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac2c0 
#ifdef __cplusplus
struct class_1463a8490 * vf2(uint32_t a2); struct class_1463ac2c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac2c0) == 140, "");
struct s_142f0be90_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[36];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[36];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[23];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0be90_0) == 264, "");
struct s_142f0be90_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0be90_34) == 24, "");
struct s_142f0be90_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0be90_35) == 16, "");
struct s_142f0be90_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0be90_40) == 24, "");
#define s_142f0bd60_0 class_1463a8170
#define s_142f0be40_1 class_1463a8170
#define s_142f0c290_0 class_1463a8170
#define s_142f0cc90_1 class_1463ac240

struct class_1463a0120;
struct class_1463a0470;
struct class_1463a0480;
struct class_1463a0530;
struct class_1463a05d0;
struct class_1463a8170;
struct class_1463a8210;
struct class_1463a82b0;
struct class_1463a8350;
struct class_1463a8490;
struct class_1463aade0;
struct class_1463ab250;
struct class_1463ac1e0;
struct class_1463ac200;
struct class_1463ac220;
struct class_1463ac240;
struct class_1463ac260;
struct class_1463ac280;
struct class_1463ac2a0;
struct class_1463ac2c0;
struct class_14659e650;
#define s_1426390f0_0 class_1463a8170
struct class_1463a8170;
struct s_1403c17f0_35;
struct s_14002dec0_2;
#define s_142f0bd60_0 class_1463a8170
struct class_1463a8170;
#define s_142f0be40_1 class_1463a8170
struct class_1463a8170;
struct s_1400fcfb0_32;
#define s_142f0c290_0 class_1463a8170
struct class_1463a8170;
struct s_140003a10_33;
struct s_14003aff0_32;
struct s_1403c17f0_35;
struct s_1410376e0_0;

extern const uint8_t g_1463a0120[];
extern const uint8_t g_1463a05d0[];
extern const uint8_t g_1463a7ef0[];
extern const uint8_t g_1463a8210[];
extern const uint8_t g_1463a82b0[];
extern const uint8_t g_1463a8350[];
extern const uint8_t g_1463a8490[];
extern const uint8_t g_1463aade0[];
extern const uint8_t g_1463ab250[];
extern const uint8_t g_1463ac200[];
extern const uint8_t g_1463ac240[];
extern const uint8_t g_1463ac260[];
extern const uint8_t g_1463ac280[];
extern const uint8_t g_1463ac2c0[];
extern uint64_t g_146a64438;
extern uint64_t g_146a64548;
extern uint64_t g_146a645c0;
extern uint64_t g_146a64748;
extern uint64_t g_146a64768;
extern uint64_t g_146a64788;
extern uint64_t g_146a647c8;

void sub_142f0bd30(struct s_142f0bd30_0 *a1);
uint64_t sub_142f0bd40(struct s_142f0bd40_0 *a1, uint64_t a2, uint8_t a3);
uint64_t sub_142f0bd60(struct s_142f0bd60_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_142f0be90(struct class_1463a0480 *a1, struct s_142f0be90_1 *a2);
void sub_142f0c220(void *a1);
uint64_t sub_142f0c290(struct s_142f0c290_0 *a1);
uint64_t sub_142f0c310(uint32_t a1, uint32_t a2);
uint64_t sub_142f0c3a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_142f0c3b0(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_142f0c3c0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_142f0c440(void *a1);
struct class_14659e650 *class_1463a0120__vf3(void);
struct class_1463ac2c0 *sub_142f0c540(void);
void sub_142f0c570(uint64_t a1, struct class_1463ac2c0 *a2);
struct class_14659e650 *class_1463ac2c0__vf3(void);
int8_t class_1463a8490__vf1(uint64_t a1, uint32_t a2);
void sub_142f0c620(uint64_t a1, struct class_1463ac2a0 *a2);
struct class_1463ac220 *sub_142f0c630(struct class_1463ac220 *a1, uint32_t a2);
void *sub_142f0c8a0(void *a1, uint16_t a2, uint32_t a3);
uint64_t sub_142f0c8d0(void *a1, uint16_t a2, uint32_t a3);
struct class_1463ac280 *sub_142f0c950(void);
void sub_142f0c980(uint64_t a1, struct class_1463ac280 *a2);
struct class_14659e650 *class_1463ac280__vf3(void);
int8_t class_1463a8350__vf1(uint64_t a1, uint32_t a2);
struct class_1463ac260 *sub_142f0ca50(void);
void sub_142f0ca80(uint64_t a1, struct class_1463ac260 *a2);
struct class_14659e650 *class_1463ac260__vf3(void);
int8_t class_1463a82b0__vf1(uint64_t a1, uint32_t a2);
struct class_1463ac240 *sub_142f0cb50(void);
void sub_142f0cb80(uint64_t a1, struct class_1463ac240 *a2);
struct class_14659e650 *class_1463ac240__vf3(void);
int8_t class_1463a05d0__vf1(uint64_t a1, uint32_t a2);
int32_t sub_142f0cde0(struct s_142f0cde0_0 *a1);
void sub_142f0cdf0(struct s_142f0cdf0_0 *a1);
uint64_t sub_142f0ce10(struct s_142f0ce10_0 *a1, uint64_t a2, uint8_t a3);
uint64_t sub_142f0ce30(struct s_1426390f0_0 *a1);
void sub_142f0ceb0(void *a1);
void sub_142f0cfe0(uint64_t a1, struct class_1463ac220 *a2);
struct class_14659e650 *sub_142f0cff0(void);
struct class_1463ac200 *sub_142f0d000(void);
void sub_142f0d030(uint64_t a1, struct class_1463ac200 *a2);
struct class_14659e650 *class_1463ac200__vf3(void);
int8_t class_1463a8210__vf1(uint64_t a1, uint32_t a2);
void sub_142f0d0e0(uint64_t a1, struct class_1463ac1e0 *a2);
int8_t sub_142f0d0f0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
