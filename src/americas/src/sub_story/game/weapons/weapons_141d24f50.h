#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#define s_141d24f50_33 s_1400b7600_35

#define FD_SLOTS_class_1463a38c0 FD_SLOTS_class_14671a150
struct class_1463a38c0_vtbl { FD_SLOTS_class_1463a38c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a38c0_vtbl) == 128, "");
#define FD_FIELDS_class_1463a38c0 FD_FIELDS_class_14671a150
struct class_1463a38c0 { union { struct class_1463a38c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a38c0 
#ifdef __cplusplus
struct class_1463a38c0 * ctor(struct class_146393b60 *a2); struct class_1463a38c0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_141febb60_1 *a2); uint64_t vf2(struct s_142f70130_1 *a2); uint64_t vf3(struct s_141d24f50_1 *a2); void dtor(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a38c0) == 88, "");
struct s_141d24f50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d24f50_1) == 37, "");
struct s_141d24f50_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d24f50_32) == 64, "");

struct class_1463a38c0;
struct s_141d24f50_1;


#ifdef __cplusplus
}
#endif
