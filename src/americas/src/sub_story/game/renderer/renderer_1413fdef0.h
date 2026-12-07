#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1413fdef0_35 s_1401279b0_32

#define FD_SLOTS_class_14662c810 FD_SLOTS_class_1461d2110
struct class_14662c810_vtbl { FD_SLOTS_class_14662c810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662c810_vtbl) == 288, "");
#define FD_FIELDS_class_14662c810 FD_FIELDS_class_1461d2110
struct class_14662c810 { union { struct class_14662c810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662c810 
#ifdef __cplusplus
int32_t vf2(); int8_t vf24(); struct class_14662c810 * ctor(uint64_t a2); struct class_14662c810 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662c810) == 1640, "");
struct s_1413fdef0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fdef0_32) == 24, "");
struct s_1413fdef0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fdef0_33) == 36, "");
#define s_1413fdef0_34 class_1465fb480

struct class_14662c810;


#ifdef __cplusplus
}
#endif
