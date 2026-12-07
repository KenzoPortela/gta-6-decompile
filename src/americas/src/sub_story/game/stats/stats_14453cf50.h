#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14453d060_32 s_140001550_32
#define s_14453d060_33 s_140003a10_33
#define s_14453d060_34 s_140003fc0_33
#define s_14453d060_35 s_140003a10_33

#define FD_SLOTS_class_14662d6d0 FD_SLOTS_class_1461d2110
struct class_14662d6d0_vtbl { FD_SLOTS_class_14662d6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662d6d0_vtbl) == 288, "");
#define FD_FIELDS_class_14662d6d0 FD_FIELDS_class_1461d2110
struct class_14662d6d0 { union { struct class_14662d6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662d6d0 
#ifdef __cplusplus
int32_t vf1(); int8_t vf24(); struct class_14662d6d0 * ctor(uint64_t a2); struct class_14662d6d0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662d6d0) == 1640, "");
#define s_14453cf50_32 class_146628a10

struct class_14662d6d0;

extern const uint8_t g_14662d6d0[];
extern uint64_t g_14ab565c8;

uint64_t class_146630300__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14453d010(void);
void *class_146630300__vf4(uint64_t a1, void *a2);
uint64_t class_146630300__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
