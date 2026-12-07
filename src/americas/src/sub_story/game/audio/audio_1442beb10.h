#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"

#define FD_SLOTS_class_1465ce798 FD_SLOTS_class_1465ce788
struct class_1465ce798_vtbl { FD_SLOTS_class_1465ce798 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce798_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce798 FD_FIELDS_class_1465ce788 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;
struct class_1465ce798 { union { struct class_1465ce798_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce798 
#ifdef __cplusplus
struct class_1465ce798 * ctor(); struct class_1465ce798 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce798) == 40, "");

struct class_1465ce798;

struct class_1465ce798 *sub_1442beb10(void);

#ifdef __cplusplus
}
#endif
