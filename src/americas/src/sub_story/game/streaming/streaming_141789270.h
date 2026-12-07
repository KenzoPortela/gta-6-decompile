#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#define s_141789270_32 s_1401a3360_32

#define FD_SLOTS_class_1465e84e0 FD_SLOTS_class_1465e83c0
struct class_1465e84e0_vtbl { FD_SLOTS_class_1465e84e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e84e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e84e0 FD_FIELDS_class_1465e83c0 \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[8];
struct class_1465e84e0 { union { struct class_1465e84e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e84e0 
#ifdef __cplusplus
struct class_1465e84e0 * ctor(); struct class_1465e84e0 * deleting_dtor(uint32_t a2); struct class_1465e84e0 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e84e0) == 80, "");

struct class_1465e84e0;


#ifdef __cplusplus
}
#endif
