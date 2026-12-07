#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_141851ae0_33 s_1400525e0_33

#define FD_SLOTS_class_1463cc520 FD_SLOTS_class_146187b70
struct class_1463cc520_vtbl { FD_SLOTS_class_1463cc520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc520_vtbl) == 16, "");
#define FD_FIELDS_class_1463cc520 FD_FIELDS_class_146187b70
struct class_1463cc520 { union { struct class_1463cc520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc520 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc520) == 4232, "");
struct s_141851ae0_0 {
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[7];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[528];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[40];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[8];
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141851ae0_0) == 752, "");
struct s_141851ae0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141851ae0_32) == 88, "");
struct s_141851ae0_34 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141851ae0_34) == 48, "");

struct class_1463cc520;
struct s_141851ae0_0;

void sub_141851ae0(struct s_141851ae0_0 *a1);

#ifdef __cplusplus
}
#endif
