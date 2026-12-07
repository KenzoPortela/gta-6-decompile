#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1410fcbf0_38 s_1400016d0_33
#define s_1410fcbf0_32 s_140001440_32
#define s_1410fcbf0_34 s_140001440_32
#define s_1410fcbf0_35 s_1408b6dc0_35
#define s_1410fcbf0_36 s_140001440_32
#define s_1410fcbf0_37 s_1402eb9d0_33
#define s_1410fcbf0_39 s_140001440_34
#define s_1410fcbf0_40 s_1400019e0_34
#define s_1410fcbf0_41 s_140001440_32
#define s_1410fcbf0_42 s_140080cb0_32
#define s_1410fcbf0_43 s_140001440_32
#define s_1410fcbf0_44 s_14014da20_64
#define s_1410fcef0_32 s_140001440_32
#define s_1410fcef0_33 s_140001440_32
#define s_1410fcef0_34 s_140082570_33
#define s_1410fcef0_35 s_14006a130_0
#define s_1410fcef0_36 s_140001440_32

#define FD_SLOTS_class_1465aa9e0 FD_SLOTS_class_1461d2110
struct class_1465aa9e0_vtbl { FD_SLOTS_class_1465aa9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa9e0_vtbl) == 288, "");
#define FD_FIELDS_class_1465aa9e0 FD_FIELDS_class_1461d2110
struct class_1465aa9e0 { union { struct class_1465aa9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aa9e0 
#ifdef __cplusplus
struct class_1465aa9e0 * ctor(uint64_t a2); struct class_1465aa9e0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf31(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa9e0) == 1640, "");
#define s_1410fcbf0_33 class_14653e240
#define s_1410fcef0_0 class_1465aa9e0

struct class_1465aa9e0;

extern uint8_t g_1499fbc70[];
extern uint8_t g_1499fbc7c;

uint64_t sub_1410fcef0(struct class_1465aa9e0 *a1);

#ifdef __cplusplus
}
#endif
