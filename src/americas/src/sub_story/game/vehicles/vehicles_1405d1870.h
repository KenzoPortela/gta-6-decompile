#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#define s_1405d1870_32 s_140001440_32
#define s_1405d1870_33 s_140007210_32

#define FD_SLOTS_class_1465fd330 FD_SLOTS_class_1465fd150
struct class_1465fd330_vtbl { FD_SLOTS_class_1465fd330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd330_vtbl) == 96, "");
#define FD_FIELDS_class_1465fd330 FD_FIELDS_class_1465fd150 \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1465fd330 { union { struct class_1465fd330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd330 
#ifdef __cplusplus
struct class_1465fd330 * ctor(); uint64_t vf11(struct s_14004dc20_0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd330) == 48, "");

struct class_1465fd330;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
