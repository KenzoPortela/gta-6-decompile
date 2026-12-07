#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448cb800_32 s_14004a9e0_33
#define s_1448cb860_32 s_14004a9e0_33
#define s_1448cb8b0_32 s_14004a9e0_33
#define s_1448cb9b0_32 s_14004a9e0_33
#define s_1448cba10_32 s_14004a9e0_33
#define s_1448cba60_32 s_14004a9e0_33

#define FD_SLOTS_class_14668f290 FD_SLOTS_class_14668e980
struct class_14668f290_vtbl { FD_SLOTS_class_14668f290 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f290_vtbl) == 40, "");
#define FD_SLOTS_class_14668f2c0 FD_SLOTS_class_14671b360
struct class_14668f2c0_vtbl { FD_SLOTS_class_14668f2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f2c0_vtbl) == 40, "");
#define FD_FIELDS_class_14668f290 FD_FIELDS_class_14668e980
struct class_14668f290 { union { struct class_14668f290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f290 
#ifdef __cplusplus
struct class_14668f290 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f290) == 64, "");
#define FD_FIELDS_class_14668f2c0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_14668f2c0 { union { struct class_14668f2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f2c0 
#ifdef __cplusplus
struct class_14668f2c0 * ctor(); struct class_14668f2c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f2c0) == 72, "");

struct class_14659e650;
struct class_14668f290;
struct class_14668f2c0;

extern const uint8_t g_14668f290[];
extern const uint8_t g_14668f2c0[];
extern uint64_t g_146dd70c8;
extern uint64_t g_146dd70f0;
extern uint64_t g_149fe9f50;
extern uint64_t g_149fe9f58;
extern uint64_t g_149fe9f60;
extern uint64_t g_149fe9f68;
extern uint64_t g_149fe9f70;
extern uint64_t g_149fe9f78;

struct class_14668f2c0 *sub_1448cb760(void);
void sub_1448cb790(uint64_t a1, struct class_14668f2c0 *a2);
uint64_t class_14668f2c0__vf1(void);
struct class_14659e650 *class_14668f2c0__vf2(void);
uint64_t class_14668f2c0__vf3(void);
uint64_t class_14668f2c0__vf4(void);
struct class_14668f290 *sub_1448cb940(void);
void sub_1448cb970(uint64_t a1, struct class_14668f290 *a2);
uint64_t class_14668f290__vf1(void);
struct class_14659e650 *class_14668f290__vf2(void);
uint64_t class_14668f290__vf3(void);
uint64_t class_14668f290__vf4(void);

#ifdef __cplusplus
}
#endif
