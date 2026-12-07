#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"

#define FD_SLOTS_class_1465fd2d0 FD_SLOTS_class_1465fd150
struct class_1465fd2d0_vtbl { FD_SLOTS_class_1465fd2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd2d0_vtbl) == 96, "");
#define FD_FIELDS_class_1465fd2d0 FD_FIELDS_class_1465fd150 \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3];
struct class_1465fd2d0 { union { struct class_1465fd2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd2d0 
#ifdef __cplusplus
struct class_1465fd2d0 * ctor(); uint64_t vf11(struct s_14004dc20_0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd2d0) == 48, "");

struct class_1465fd2d0;

struct class_1465fd2d0 *sub_1443faff0(void);

#ifdef __cplusplus
}
#endif
