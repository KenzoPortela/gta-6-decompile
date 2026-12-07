#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1419a99f0_32 s_140003340_34

#define FD_SLOTS_class_1463cb6c8 FD_SLOTS_class_146187b70
struct class_1463cb6c8_vtbl { FD_SLOTS_class_1463cb6c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb6c8_vtbl) == 16, "");
#define FD_FIELDS_class_1463cb6c8 FD_FIELDS_class_146187b70
struct class_1463cb6c8 { union { struct class_1463cb6c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb6c8 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb6c8) == 4232, "");
struct s_1419a99f0_0 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[1712];
    uint64_t f0x938_64;
    uint8_t _pad_0x940[72];
    uint32_t f0x988_32;
    uint32_t f0x98c_32;
    uint8_t _pad_0x990[16];
    union { uint32_t f0x9a0_32; float f0x9a0_f32; };
    uint8_t _pad_0x9a4[8];
    uint32_t f0x9ac_32;
    uint8_t _pad_0x9b0[32];
    uint64_t f0x9d0_64;
    uint64_t f0x9d8_64;
    uint8_t _pad_0x9e0[28];
    uint32_t f0x9fc_32;
    uint8_t _pad_0xa00[406];
    uint8_t f0xb96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a99f0_0) == 2967, "");

struct class_1463cb6c8;
struct class_1466503a0;

uint64_t sub_1419a99f0(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
