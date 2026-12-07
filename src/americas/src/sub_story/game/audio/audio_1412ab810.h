#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1412ab810_32 s_140096f50_49
#define s_1412ab810_35 s_1401279b0_32
#define s_1412ab810_36 s_1401279b0_32
#define s_1412ab810_37 s_1401279b0_32

#define FD_SLOTS_class_14662ae10 FD_SLOTS_class_1461d2110
struct class_14662ae10_vtbl { FD_SLOTS_class_14662ae10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662ae10_vtbl) == 288, "");
#define FD_FIELDS_class_14662ae10 FD_FIELDS_class_1461d2110
struct class_14662ae10 { union { struct class_14662ae10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662ae10 
#ifdef __cplusplus
int32_t vf1(); int8_t vf24(); struct class_14662ae10 * ctor(uint64_t a2); struct class_14662ae10 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf2(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662ae10) == 1640, "");
struct s_1412ab810_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ab810_33) == 24, "");
struct s_1412ab810_34 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[24];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ab810_34) == 60, "");

struct class_14662ae10;


#ifdef __cplusplus
}
#endif
