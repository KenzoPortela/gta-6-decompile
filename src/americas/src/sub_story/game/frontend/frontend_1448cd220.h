#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448cd220_32 s_14004a9e0_33
#define s_1448cd280_32 s_14004a9e0_33
#define s_1448cd2d0_32 s_14004a9e0_33
#define s_1448cd350_32 s_14004a9e0_33
#define s_1448cd3b0_32 s_14004a9e0_33
#define s_1448cd400_32 s_14004a9e0_33
#define s_1448cd480_32 s_14004a9e0_33
#define s_1448cd5a0_32 s_14004a9e0_33
#define s_1448cd600_32 s_14004a9e0_33
#define s_1448cd650_32 s_14004a9e0_33

#define FD_SLOTS_class_14668efb0 FD_SLOTS_class_14671b360
struct class_14668efb0_vtbl { FD_SLOTS_class_14668efb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668efb0_vtbl) == 40, "");
#define FD_SLOTS_class_14668efe0 FD_SLOTS_class_14671b360
struct class_14668efe0_vtbl { FD_SLOTS_class_14668efe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668efe0_vtbl) == 40, "");
#define FD_SLOTS_class_14668f010 FD_SLOTS_class_14671b360
struct class_14668f010_vtbl { FD_SLOTS_class_14668f010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f010_vtbl) == 40, "");
#define FD_FIELDS_class_14668efb0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_14668efb0 { union { struct class_14668efb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668efb0 
#ifdef __cplusplus
struct class_14668efb0 * ctor(); struct class_14668efb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668efb0) == 80, "");
#define FD_FIELDS_class_14668efe0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668efe0 { union { struct class_14668efe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668efe0 
#ifdef __cplusplus
struct class_14668efe0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668efe0) == 64, "");
#define FD_FIELDS_class_14668f010 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668f010 { union { struct class_14668f010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f010 
#ifdef __cplusplus
struct class_14668f010 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f010) == 64, "");

struct class_14659e650;
struct class_14668efb0;
struct class_14668efe0;
struct class_14668f010;

extern const uint8_t g_14668efb0[];
extern uint64_t g_146dd6dd8;
extern uint64_t g_146dd6e20;
extern uint64_t g_146dd6e48;
extern uint64_t g_149fe9de8;
extern uint64_t g_149fe9df0;
extern uint64_t g_149fe9df8;
extern uint64_t g_149fe9e00;
extern uint64_t g_149fe9e18;
extern uint64_t g_149fe9e20;
extern uint64_t g_149fe9e28;
extern uint64_t g_149fe9e30;
extern uint64_t g_149fe9e38;
extern uint64_t g_149fe9e40;

uint64_t class_14668f040__vf1(void);
struct class_14659e650 *class_14668f040__vf2(void);
uint64_t class_14668f040__vf3(void);
uint64_t class_14668f040__vf4(void);
struct class_14668f010 *sub_1448cd320(void);
uint64_t class_14668f010__vf1(void);
struct class_14659e650 *class_14668f010__vf2(void);
uint64_t class_14668f010__vf3(void);
uint64_t class_14668f010__vf4(void);
struct class_14668efe0 *sub_1448cd450(void);
uint64_t class_14668efe0__vf1(void);
struct class_14659e650 *class_14668efe0__vf2(void);
struct class_14668efb0 *sub_1448cd4e0(void);
void sub_1448cd510(uint64_t a1, struct class_14668efb0 *a2);
uint64_t class_14668efb0__vf1(void);
struct class_14659e650 *class_14668efb0__vf2(void);
uint64_t class_14668efb0__vf3(void);
uint64_t class_14668efb0__vf4(void);

#ifdef __cplusplus
}
#endif
