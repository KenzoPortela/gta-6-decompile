#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144351750.h"

#define FD_SLOTS_class_1465e5dd0 FD_SLOTS_class_1465e5dc0
struct class_1465e5dd0_vtbl { FD_SLOTS_class_1465e5dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5dd0_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5dd0 FD_FIELDS_class_1465e5dc0 \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1465e5dd0 { union { struct class_1465e5dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5dd0 
#ifdef __cplusplus
struct class_1465e5dd0 * ctor(); struct class_1465e5dd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5dd0) == 48, "");

struct class_1465e5dd0;

void sub_144351830(uint64_t a1, struct class_1465e5dd0 *a2);

#ifdef __cplusplus
}
#endif
