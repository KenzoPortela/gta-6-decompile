#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14172c550_32 s_140026960_0
#define s_14172c550_33 s_1401279b0_32
#define s_14172c550_34 s_14000b5b0_33
#define s_14172c550_35 s_14000b5b0_33

#define FD_SLOTS_class_14662a4c0 FD_SLOTS_class_1461d2110
struct class_14662a4c0_vtbl { FD_SLOTS_class_14662a4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662a4c0_vtbl) == 288, "");
#define FD_FIELDS_class_14662a4c0 FD_FIELDS_class_1461d2110
struct class_14662a4c0 { union { struct class_14662a4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662a4c0 
#ifdef __cplusplus
int8_t vf24(); struct class_14662a4c0 * ctor(uint64_t a2); struct class_14662a4c0 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf33(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662a4c0) == 1640, "");
#define s_14172c550_0 class_14662a4c0

struct class_14662a4c0;

uint64_t sub_14172c550(struct class_14662a4c0 *a1);

#ifdef __cplusplus
}
#endif
