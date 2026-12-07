#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141a9ab80_35 s_140001440_32
#define s_141a9ab80_36 s_140d976e0_45
#define s_141a9ab80_37 s_1401279b0_32
#define s_141a9ab80_38 s_1401279b0_32
#define s_141a9ab80_39 s_1401279b0_32
#define s_141a9ab80_40 s_1401279b0_32

#define FD_SLOTS_class_14662e690 FD_SLOTS_class_1461d2110
struct class_14662e690_vtbl { FD_SLOTS_class_14662e690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662e690_vtbl) == 288, "");
#define FD_FIELDS_class_14662e690 FD_FIELDS_class_1461d2110
struct class_14662e690 { union { struct class_14662e690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662e690 
#ifdef __cplusplus
int8_t vf1(); struct class_14662e690 * ctor(uint64_t a2); struct class_14662e690 * deleting_dtor(uint32_t a2); struct s_145e560e0_16 * vf29(); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662e690) == 1640, "");
struct s_141a9ab80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9ab80_33) == 24, "");
struct s_141a9ab80_34 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9ab80_34) == 36, "");
#define s_141a9ab80_32 class_1465fb480

struct class_14662e690;


#ifdef __cplusplus
}
#endif
