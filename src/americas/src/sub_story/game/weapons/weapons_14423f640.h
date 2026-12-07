#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#define s_14423f640_33 s_1400535c0_34
#define s_14423f6d0_0 s_1409c7ce0_16
#define s_14423f750_32 s_140001440_32
#define s_14423f750_33 s_1406cec40_33

#define FD_SLOTS_class_1466483d0 FD_SLOTS_class_1465b9540
struct class_1466483d0_vtbl { FD_SLOTS_class_1466483d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466483d0_vtbl) == 144, "");
#define FD_FIELDS_class_1466483d0 FD_FIELDS_class_1465b9540
struct class_1466483d0 { union { struct class_1466483d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466483d0 
#ifdef __cplusplus
uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466483d0) == 1640, "");
struct s_14423f640_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423f640_32) == 37, "");

struct class_1466483d0;
struct s_1409c7ce0_16;

float sub_14423f6d0(struct s_14423f6d0_0 *a1);
void sub_14423f750(void);

#ifdef __cplusplus
}
#endif
