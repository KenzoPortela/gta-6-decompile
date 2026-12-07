#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448cabc0_32 s_14004a9e0_33
#define s_1448cac20_32 s_14004a9e0_33
#define s_1448cac70_32 s_14004a9e0_33
#define s_1448cad40_32 s_140001550_32
#define s_1448cad40_33 s_140003a10_33
#define s_1448cad40_34 s_140003fc0_33
#define s_1448cae10_32 s_14004a9e0_33
#define s_1448cae70_32 s_14004a9e0_33
#define s_1448caec0_32 s_14004a9e0_33
#define s_1448cafb0_32 s_14004a9e0_33
#define s_1448cb010_32 s_14004a9e0_33
#define s_1448cb060_32 s_14004a9e0_33

#define FD_SLOTS_class_14668f2f0 FD_SLOTS_class_14671b360
struct class_14668f2f0_vtbl { FD_SLOTS_class_14668f2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f2f0_vtbl) == 40, "");
#define FD_SLOTS_class_14668f4b0 FD_SLOTS_class_14671b360
struct class_14668f4b0_vtbl { FD_SLOTS_class_14668f4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f4b0_vtbl) == 40, "");
#define FD_SLOTS_class_14668f4e0 FD_SLOTS_class_14671b360
struct class_14668f4e0_vtbl { FD_SLOTS_class_14668f4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f4e0_vtbl) == 40, "");
#define FD_FIELDS_class_14668f2f0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668f2f0 { union { struct class_14668f2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f2f0 
#ifdef __cplusplus
struct class_14668f2f0 * ctor(); struct class_14668f2f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f2f0) == 64, "");
#define FD_FIELDS_class_14668f4b0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[13]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[16];
struct class_14668f4b0 { union { struct class_14668f4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f4b0 
#ifdef __cplusplus
struct class_14668f4b0 * ctor(); struct class_14668f4b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f4b0) == 120, "");
#define FD_FIELDS_class_14668f4e0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668f4e0 { union { struct class_14668f4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f4e0 
#ifdef __cplusplus
struct class_14668f4e0 * ctor(); struct class_14668f4e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f4e0) == 64, "");

struct class_14659e650;
struct class_14668f2f0;
struct class_14668f4b0;
struct class_14668f4e0;

extern const uint8_t g_14668f2f0[];
extern const uint8_t g_14668f4b0[];
extern const uint8_t g_14668f4e0[];
extern uint64_t g_146dd71b8;
extern uint64_t g_146dd71d8;
extern uint64_t g_146dd7228;
extern uint64_t g_149fe9f80;
extern uint64_t g_149fe9f88;
extern uint64_t g_149fe9f90;
extern uint64_t g_149fe9f98;
extern uint64_t g_149fe9fa0;
extern uint64_t g_149fe9fa8;
extern uint64_t g_149fe9fb0;
extern uint64_t g_149fe9fb8;
extern uint64_t g_149fe9fc0;

struct class_14668f4e0 *sub_1448cab20(void);
void sub_1448cab50(uint64_t a1, struct class_14668f4e0 *a2);
uint64_t class_14668f4e0__vf1(void);
struct class_14659e650 *class_14668f4e0__vf2(void);
uint64_t class_14668f4e0__vf3(void);
uint64_t class_14668f4e0__vf4(void);
struct class_14668f4b0 *sub_1448cad00(void);
void sub_1448cad30(uint64_t a1, struct class_14668f4b0 *a2);
uint64_t class_14668f4b0__vf1(void);
struct class_14659e650 *class_14668f4b0__vf2(void);
uint64_t class_14668f4b0__vf3(void);
uint64_t class_14668f4b0__vf4(void);
struct class_14668f2f0 *sub_1448caf10(void);
void sub_1448caf40(uint64_t a1, struct class_14668f2f0 *a2);
uint64_t class_14668f2f0__vf1(void);
struct class_14659e650 *class_14668f2f0__vf2(void);
uint64_t class_14668f2f0__vf3(void);
uint64_t class_14668f2f0__vf4(void);

#ifdef __cplusplus
}
#endif
