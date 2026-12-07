#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d5980_32 s_14004a9e0_33
#define s_1448d59e0_32 s_14004a9e0_33
#define s_1448d5a30_32 s_14004a9e0_33
#define s_1448d5b20_32 s_14004a9e0_33
#define s_1448d5b80_32 s_14004a9e0_33
#define s_1448d5bd0_32 s_14004a9e0_33

#define FD_SLOTS_class_14668c6e0 FD_SLOTS_class_14671b360
struct class_14668c6e0_vtbl { FD_SLOTS_class_14668c6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c6e0_vtbl) == 40, "");
#define FD_FIELDS_class_14668c6e0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668c6e0 { union { struct class_14668c6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c6e0 
#ifdef __cplusplus
struct class_14668c6e0 * ctor(); struct class_14668c6e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c6e0) == 64, "");

struct class_14659e650;
struct class_14668c6e0;

extern const uint8_t g_14668c6e0[];
extern uint64_t g_146dd5f08;
extern uint64_t g_146dd5fa8;
extern uint64_t g_149fe9980;
extern uint64_t g_149fe9988;
extern uint64_t g_149fe9990;
extern uint64_t g_149fe9998;
extern uint64_t g_149fe99a0;
extern uint64_t g_149fe99a8;

uint64_t class_14668c710__vf1(void);
struct class_14659e650 *class_14668c710__vf2(void);
uint64_t class_14668c710__vf3(void);
uint64_t class_14668c710__vf4(void);
struct class_14668c6e0 *sub_1448d5a80(void);
void sub_1448d5ab0(uint64_t a1, struct class_14668c6e0 *a2);
uint64_t class_14668c6e0__vf1(void);
struct class_14659e650 *class_14668c6e0__vf2(void);
uint64_t class_14668c6e0__vf3(void);
uint64_t class_14668c6e0__vf4(void);

#ifdef __cplusplus
}
#endif
