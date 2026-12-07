#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448ce180_32 s_14004a9e0_33
#define s_1448ce1e0_32 s_14004a9e0_33
#define s_1448ce230_32 s_14004a9e0_33

#define FD_SLOTS_class_14668eb60 FD_SLOTS_class_14671b360
struct class_14668eb60_vtbl { FD_SLOTS_class_14668eb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668eb60_vtbl) == 40, "");
#define FD_FIELDS_class_14668eb60 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668eb60 { union { struct class_14668eb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668eb60 
#ifdef __cplusplus
struct class_14668eb60 * ctor(); struct class_14668eb60 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668eb60) == 64, "");

struct class_14659e650;
struct class_14668eb60;

extern const uint8_t g_14668eb60[];
extern uint64_t g_146dd6b60;
extern uint64_t g_149fe9d88;
extern uint64_t g_149fe9d90;
extern uint64_t g_149fe9d98;

struct class_14668eb60 *sub_1448ce0e0(void);
void sub_1448ce110(uint64_t a1, struct class_14668eb60 *a2);
uint64_t class_14668eb60__vf1(void);
struct class_14659e650 *class_14668eb60__vf2(void);
uint64_t class_14668eb60__vf3(void);
uint64_t class_14668eb60__vf4(void);

#ifdef __cplusplus
}
#endif
