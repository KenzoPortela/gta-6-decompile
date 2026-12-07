#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"
#define s_1448d7090_32 s_14004a9e0_33
#define s_1448d70f0_32 s_14004a9e0_33
#define s_1448d7140_32 s_14004a9e0_33
#define s_1448d7250_32 s_14004a9e0_33
#define s_1448d72b0_32 s_14004a9e0_33
#define s_1448d7300_32 s_14004a9e0_33
#define s_1448d73f0_32 s_14004a9e0_33
#define s_1448d7450_32 s_14004a9e0_33
#define s_1448d74a0_32 s_14004a9e0_33
#define s_1448d75f0_32 s_14004a9e0_33
#define s_1448d7650_32 s_14004a9e0_33
#define s_1448d76a0_32 s_14004a9e0_33

#define FD_SLOTS_class_14668c480 FD_SLOTS_class_14668d070
struct class_14668c480_vtbl { FD_SLOTS_class_14668c480 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c480_vtbl) == 40, "");
#define FD_SLOTS_class_14668c4e0 FD_SLOTS_class_14671b360
struct class_14668c4e0_vtbl { FD_SLOTS_class_14668c4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c4e0_vtbl) == 40, "");
#define FD_SLOTS_class_14668c510 FD_SLOTS_class_14671b360
struct class_14668c510_vtbl { FD_SLOTS_class_14668c510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c510_vtbl) == 40, "");
#define FD_FIELDS_class_14668c480 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_14668c480 { union { struct class_14668c480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c480 
#ifdef __cplusplus
struct class_14668c480 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c480) == 72, "");
#define FD_FIELDS_class_14668c4e0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_14668c4e0 { union { struct class_14668c4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c4e0 
#ifdef __cplusplus
struct class_14668c4e0 * ctor(); struct class_14668c4e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c4e0) == 80, "");
#define FD_FIELDS_class_14668c510 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;
struct class_14668c510 { union { struct class_14668c510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c510 
#ifdef __cplusplus
struct class_14668c510 * ctor(); struct class_14668c510 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c510) == 96, "");

struct class_14659e650;
struct class_14668c480;
struct class_14668c4e0;
struct class_14668c510;

extern const uint8_t g_14668c480[];
extern const uint8_t g_14668c4e0[];
extern const uint8_t g_14668c510[];
extern uint64_t g_146dd5c20;
extern uint64_t g_146dd5c50;
extern uint64_t g_146dd5c78;
extern uint64_t g_146dd5ca8;
extern uint64_t g_149fe98f0;
extern uint64_t g_149fe98f8;
extern uint64_t g_149fe9900;
extern uint64_t g_149fe9908;
extern uint64_t g_149fe9910;
extern uint64_t g_149fe9918;
extern uint64_t g_149fe9920;
extern uint64_t g_149fe9928;
extern uint64_t g_149fe9930;
extern uint64_t g_149fe9938;
extern uint64_t g_149fe9940;
extern uint64_t g_149fe9948;

uint64_t class_14668c570__vf1(void);
struct class_14659e650 *class_14668c570__vf2(void);
uint64_t class_14668c570__vf3(void);
uint64_t class_14668c570__vf4(void);
struct class_14668c510 *sub_1448d7190(void);
void sub_1448d71c0(uint64_t a1, struct class_14668c510 *a2);
uint64_t class_14668c510__vf1(void);
struct class_14659e650 *class_14668c510__vf2(void);
uint64_t class_14668c510__vf3(void);
uint64_t class_14668c510__vf4(void);
struct class_14668c4e0 *sub_1448d7350(void);
void sub_1448d7380(uint64_t a1, struct class_14668c4e0 *a2);
uint64_t class_14668c4e0__vf1(void);
struct class_14659e650 *class_14668c4e0__vf2(void);
uint64_t class_14668c4e0__vf3(void);
uint64_t class_14668c4e0__vf4(void);
struct class_14668c480 *sub_1448d7570(void);
void sub_1448d75a0(uint64_t a1, struct class_14668c480 *a2);
uint64_t class_14668c480__vf1(void);
struct class_14659e650 *class_14668c480__vf2(void);
uint64_t class_14668c480__vf3(void);
uint64_t class_14668c480__vf4(void);

#ifdef __cplusplus
}
#endif
