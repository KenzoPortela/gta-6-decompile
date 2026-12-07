#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#define s_144cb2900_32 s_14004a9e0_33
#define s_144cb2960_32 s_14004a9e0_33
#define s_144cb29b0_32 s_14004a9e0_33
#define s_144cb2b20_32 s_14004a9e0_33
#define s_144cb2b80_32 s_14004a9e0_33
#define s_144cb2bd0_32 s_14004a9e0_33

#define FD_SLOTS_class_1467204a0 FD_SLOTS_class_14671b070
struct class_1467204a0_vtbl { FD_SLOTS_class_1467204a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467204a0_vtbl) == 40, "");
#define FD_FIELDS_class_1467204a0 FD_FIELDS_class_14671b070 \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;
struct class_1467204a0 { union { struct class_1467204a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467204a0 
#ifdef __cplusplus
struct class_1467204a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467204a0) == 80, "");

struct class_14659e650;
struct class_1467204a0;

extern const uint8_t g_1467204a0[];
extern uint64_t g_14abbc998;
extern uint64_t g_14abbc9a0;
extern uint64_t g_14abbc9a8;
extern uint64_t g_14abbc9b0;
extern uint64_t g_14abbc9b8;
extern uint64_t g_14abbc9c0;

uint64_t class_1467204d0__vf1(void);
struct class_14659e650 *class_1467204d0__vf2(void);
uint64_t class_1467204d0__vf3(void);
uint64_t class_1467204d0__vf4(void);
struct class_1467204a0 *sub_144cb2a00(void);
void sub_144cb2a50(uint64_t a1, struct class_1467204a0 *a2);
uint64_t class_1467204a0__vf1(void);
struct class_14659e650 *class_1467204a0__vf2(void);
uint64_t class_1467204a0__vf3(void);
uint64_t class_1467204a0__vf4(void);

#ifdef __cplusplus
}
#endif
