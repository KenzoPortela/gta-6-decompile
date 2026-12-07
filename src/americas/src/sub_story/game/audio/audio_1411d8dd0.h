#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1411d8de0_34 s_1400016d0_33
#define s_1411d8de0_35 s_140221bf0_33
#define s_1411d8de0_33 s_140001440_34
#define s_1411d8de0_36 s_140219d90_35
#define s_1411d8de0_37 s_140d79520_57

#define FD_SLOTS_class_1461dc9d0 FD_SLOTS_class_1461d2110
struct class_1461dc9d0_vtbl { FD_SLOTS_class_1461dc9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc9d0_vtbl) == 288, "");
#define FD_FIELDS_class_1461dc9d0 FD_FIELDS_class_1461d2110
struct class_1461dc9d0 { union { struct class_1461dc9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dc9d0 
#ifdef __cplusplus
struct class_1461dc9d0 * ctor(uint64_t a2); struct class_1461dc9d0 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc9d0) == 1640, "");
struct s_1411d8de0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[872];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8de0_32) == 884, "");
#define s_1411d8de0_0 class_1461dc9d0

struct class_1461dc9d0;

extern uint8_t g_149254958[];
extern uint8_t g_149254964;

void sub_1411d8de0(struct class_1461dc9d0 *a1);

#ifdef __cplusplus
}
#endif
