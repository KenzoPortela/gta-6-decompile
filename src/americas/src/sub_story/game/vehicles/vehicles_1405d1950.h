#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#define s_1405d1950_32 s_140001440_32
#define s_1405d1950_34 s_14004a9e0_33
#define s_1405d1950_35 s_140002320_36

#define FD_SLOTS_class_1465fd4b0 FD_SLOTS_class_1465fd150
struct class_1465fd4b0_vtbl { FD_SLOTS_class_1465fd4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd4b0_vtbl) == 96, "");
#define FD_FIELDS_class_1465fd4b0 FD_FIELDS_class_1465fd150 \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1465fd4b0 { union { struct class_1465fd4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd4b0 
#ifdef __cplusplus
struct class_1465fd4b0 * ctor(); uint64_t vf11(struct s_14004dc20_0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd4b0) == 48, "");
struct s_1405d1950_33 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d1950_33) == 6288, "");

struct class_1465fd4b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
