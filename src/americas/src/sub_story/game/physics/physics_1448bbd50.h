#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448bbe00_32 s_14004a9e0_33
#define s_1448bbe60_32 s_14004a9e0_33
#define s_1448bbeb0_32 s_14004a9e0_33

#define FD_SLOTS_class_146692910 FD_SLOTS_class_14671b360
struct class_146692910_vtbl { FD_SLOTS_class_146692910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692910_vtbl) == 40, "");
#define FD_FIELDS_class_146692910 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4];
struct class_146692910 { union { struct class_146692910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692910 
#ifdef __cplusplus
struct class_146692910 * ctor(); struct class_146692910 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692910) == 104, "");

struct class_14659e650;
struct class_146692910;

extern const uint8_t g_146692910[];
extern uint64_t g_146dd8cb0;
extern uint64_t g_149fea838;
extern uint64_t g_149fea840;
extern uint64_t g_149fea848;

struct class_146692910 *sub_1448bbd50(void);
void sub_1448bbd80(uint64_t a1, struct class_146692910 *a2);
uint64_t class_146692910__vf1(void);
struct class_14659e650 *class_146692910__vf2(void);
uint64_t class_146692910__vf3(void);
uint64_t class_146692910__vf4(void);

#ifdef __cplusplus
}
#endif
