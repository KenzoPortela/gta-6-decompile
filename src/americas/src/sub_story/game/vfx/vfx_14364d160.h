#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#define s_14364d1a0_32 s_140001550_32
#define s_14364d1a0_33 s_140003a10_33
#define s_14364d1a0_34 s_140003fc0_33
#define s_14364d1a0_35 s_140003a10_33
#define s_14364d400_32 s_140003340_34

#define FD_SLOTS_class_14647cc10 FD_SLOTS_class_1465d8f10
struct class_14647cc10_vtbl { FD_SLOTS_class_14647cc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647cc10_vtbl) == 128, "");
#define FD_FIELDS_class_14647cc10 FD_FIELDS_class_1465d8f10 \
    uint64_t f0x48_64;
struct class_14647cc10 { union { struct class_14647cc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647cc10 
#ifdef __cplusplus
struct class_14647cc10 * ctor(); struct class_14647cc10 * deleting_dtor(uint32_t a2); uint64_t vf10(); uint64_t vf11(uint64_t a2); uint64_t vf4(); uint64_t vf6(); uint64_t vf9(); void dtor(); void vf12(uint64_t a2, uint64_t a3); void vf7(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647cc10) == 80, "");

struct class_14647cc10;
struct class_14659e650;

extern const uint8_t g_14647cc10[];
extern uint64_t g_146b67f10;

struct class_14647cc10 *sub_14364d160(void);
void sub_14364d190(uint64_t a1, struct class_14647cc10 *a2);
int8_t class_14647cc10__vf1(uint64_t a1, uint32_t a2);
void *class_14647cc10__vf2(uint64_t a1, void *a2);
void *sub_14364d400(void *a1, void *a2, uint64_t a3);
struct class_14659e650 *class_14647cc10__vf15(void);

#ifdef __cplusplus
}
#endif
