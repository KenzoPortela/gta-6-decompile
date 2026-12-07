#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"

#define FD_SLOTS_class_1465fd510 FD_SLOTS_class_1465fd150
struct class_1465fd510_vtbl { FD_SLOTS_class_1465fd510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd510_vtbl) == 96, "");
#define FD_FIELDS_class_1465fd510 FD_FIELDS_class_1465fd150 \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1465fd510 { union { struct class_1465fd510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd510 
#ifdef __cplusplus
struct class_1465fd510 * ctor(); uint64_t vf11(struct s_140096f50_37 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd510) == 48, "");

struct class_1465fd510;

extern const uint8_t g_1465fd510[];

struct class_1465fd510 *sub_14129bad0(void);

#ifdef __cplusplus
}
#endif
