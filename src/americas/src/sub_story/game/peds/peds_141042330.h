#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141042330_33 s_140001440_32
#define s_141042330_34 s_140001440_32
#define s_141042330_35 s_140001440_32
#define s_141042330_36 s_140003c30_33

#define FD_SLOTS_class_14662e210 FD_SLOTS_class_1461d2110
struct class_14662e210_vtbl { FD_SLOTS_class_14662e210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662e210_vtbl) == 288, "");
#define FD_FIELDS_class_14662e210 FD_FIELDS_class_1461d2110
struct class_14662e210 { union { struct class_14662e210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662e210 
#ifdef __cplusplus
struct class_14662e210 * ctor(uint64_t a2); struct class_14662e210 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662e210) == 1640, "");
struct s_141042330_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042330_37) == 24, "");
struct s_141042330_38 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042330_38) == 44, "");
#define s_141042330_32 class_1465fb480

struct class_14662e210;


#ifdef __cplusplus
}
#endif
