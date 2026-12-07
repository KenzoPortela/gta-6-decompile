#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"
#define s_1448bd780_32 s_14004a9e0_33
#define s_1448bd7e0_32 s_14004a9e0_33
#define s_1448bd830_32 s_14004a9e0_33
#define s_1448bd940_32 s_14004a9e0_33
#define s_1448bd9a0_32 s_14004a9e0_33
#define s_1448bd9f0_32 s_14004a9e0_33
#define s_1448bdb00_32 s_14004a9e0_33
#define s_1448bdb60_32 s_14004a9e0_33
#define s_1448bdbb0_32 s_14004a9e0_33
#define s_1448bdc40_32 s_140001550_32
#define s_1448bdc40_33 s_140003a10_33
#define s_1448bdc40_34 s_140003fc0_33
#define s_1448bdcb0_32 s_14004a9e0_33
#define s_1448bdd10_32 s_14004a9e0_33
#define s_1448bdd60_32 s_14004a9e0_33

#define FD_SLOTS_class_1466925b0 FD_SLOTS_class_14668d070
struct class_1466925b0_vtbl { FD_SLOTS_class_1466925b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466925b0_vtbl) == 40, "");
#define FD_SLOTS_class_1466925e0 FD_SLOTS_class_14668d070
struct class_1466925e0_vtbl { FD_SLOTS_class_1466925e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466925e0_vtbl) == 40, "");
#define FD_SLOTS_class_146692610 FD_SLOTS_class_14671b360
struct class_146692610_vtbl { FD_SLOTS_class_146692610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692610_vtbl) == 40, "");
#define FD_FIELDS_class_1466925b0 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_1466925b0 { union { struct class_1466925b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466925b0 
#ifdef __cplusplus
struct class_1466925b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466925b0) == 72, "");
#define FD_FIELDS_class_1466925e0 FD_FIELDS_class_14668d070 \
    uint8_t f0x44_8; \
    uint8_t _pad_0x45[3];
struct class_1466925e0 { union { struct class_1466925e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466925e0 
#ifdef __cplusplus
struct class_1466925e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466925e0) == 72, "");
#define FD_FIELDS_class_146692610 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint16_t f0x4c_16; \
    uint8_t _pad_0x4e[2];
struct class_146692610 { union { struct class_146692610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692610 
#ifdef __cplusplus
struct class_146692610 * ctor(); struct class_146692610 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692610) == 80, "");

struct class_14659e650;
struct class_1466925b0;
struct class_1466925e0;
struct class_146692610;

extern const uint8_t g_1466925b0[];
extern const uint8_t g_1466925e0[];
extern const uint8_t g_146692610[];
extern uint64_t g_146dd89c0;
extern uint64_t g_146dd89e8;
extern uint64_t g_146dd8a18;
extern uint64_t g_146dd8a50;
extern uint64_t g_149fea718;
extern uint64_t g_149fea720;
extern uint64_t g_149fea728;
extern uint64_t g_149fea730;
extern uint64_t g_149fea738;
extern uint64_t g_149fea740;
extern uint64_t g_149fea748;
extern uint64_t g_149fea750;
extern uint64_t g_149fea758;
extern uint64_t g_149fea760;
extern uint64_t g_149fea768;
extern uint64_t g_149fea770;

uint64_t class_146692640__vf1(void);
struct class_14659e650 *class_146692640__vf2(void);
uint64_t class_146692640__vf3(void);
uint64_t class_146692640__vf4(void);
struct class_146692610 *sub_1448bd880(void);
void sub_1448bd8b0(uint64_t a1, struct class_146692610 *a2);
uint64_t class_146692610__vf1(void);
struct class_14659e650 *class_146692610__vf2(void);
uint64_t class_146692610__vf3(void);
uint64_t class_146692610__vf4(void);
struct class_1466925e0 *sub_1448bda80(void);
void sub_1448bdab0(uint64_t a1, struct class_1466925e0 *a2);
uint64_t class_1466925e0__vf1(void);
struct class_14659e650 *class_1466925e0__vf2(void);
uint64_t class_1466925e0__vf3(void);
uint64_t class_1466925e0__vf4(void);
struct class_1466925b0 *sub_1448bdc00(void);
void sub_1448bdc30(uint64_t a1, struct class_1466925b0 *a2);
uint64_t class_1466925b0__vf1(void);
struct class_14659e650 *class_1466925b0__vf2(void);
uint64_t class_1466925b0__vf3(void);
uint64_t class_1466925b0__vf4(void);

#ifdef __cplusplus
}
#endif
