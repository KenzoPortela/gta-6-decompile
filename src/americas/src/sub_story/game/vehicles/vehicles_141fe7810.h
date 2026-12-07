#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#define s_141fe7810_1 s_1404bed30_32
#define s_141fe7810_33 s_140005d90_32
#define s_141fe7810_34 s_1405e78f0_34

#define FD_SLOTS_class_1463ae520 FD_SLOTS_class_1465fd150
struct class_1463ae520_vtbl { FD_SLOTS_class_1463ae520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae520_vtbl) == 96, "");
#define FD_FIELDS_class_1463ae520 FD_FIELDS_class_1465fd150 \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463ae520 { union { struct class_1463ae520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae520 
#ifdef __cplusplus
int8_t vf11(struct s_1404bed30_32 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae520) == 48, "");
struct s_141fe7810_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe7810_32) == 40, "");

struct class_1463ae520;
struct s_1404bed30_32;


#ifdef __cplusplus
}
#endif
