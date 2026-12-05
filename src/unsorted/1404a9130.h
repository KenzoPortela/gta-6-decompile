#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a9130_0 s_140095710_0
#define s_1404a9130_33 s_1400d0610_32
#define s_1404a9130_34 s_1400dd220_37

#define FD_SLOTS_class_146308390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146308390_vtbl { FD_SLOTS_class_146308390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146308390_vtbl) == 40, "");
#define FD_FIELDS_class_146308390 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t f0x44_8; \
    uint8_t _pad_0x45[3]; \
    uint32_t f0x48_32; \
    uint8_t f0x4c_8;
struct class_146308390 { union { struct class_146308390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146308390 
#ifdef __cplusplus
struct class_146308390 * ctor(); struct class_146308390 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146308390) == 77, "");
#define s_1404a9130_32 class_146628a10

struct s_140095710_0;

extern uint64_t g_147bc4f58;

int32_t sub_1404a9130(struct s_1404a9130_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
