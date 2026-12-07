#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d1b60_32 s_14004a9e0_33
#define s_1448d1bc0_32 s_14004a9e0_33
#define s_1448d1c10_32 s_14004a9e0_33

#define FD_SLOTS_class_14668dbc0 FD_SLOTS_class_14671b360
struct class_14668dbc0_vtbl { FD_SLOTS_class_14668dbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668dbc0_vtbl) == 40, "");
#define FD_FIELDS_class_14668dbc0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_14668dbc0 { union { struct class_14668dbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668dbc0 
#ifdef __cplusplus
struct class_14668dbc0 * ctor(); struct class_14668dbc0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668dbc0) == 72, "");

struct class_14659e650;
struct class_14668dbc0;

extern const uint8_t g_14668dbc0[];
extern uint64_t g_146dd65c0;
extern uint64_t g_149fe9b90;
extern uint64_t g_149fe9b98;
extern uint64_t g_149fe9ba0;

struct class_14668dbc0 *sub_1448d1ac0(void);
void sub_1448d1af0(uint64_t a1, struct class_14668dbc0 *a2);
uint64_t class_14668dbc0__vf1(void);
struct class_14659e650 *class_14668dbc0__vf2(void);
uint64_t class_14668dbc0__vf3(void);
uint64_t class_14668dbc0__vf4(void);

#ifdef __cplusplus
}
#endif
