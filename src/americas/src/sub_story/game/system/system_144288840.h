#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f30ae0.h"

#define FD_SLOTS_class_1465c3680 FD_SLOTS_class_1465c3250
struct class_1465c3680_vtbl { FD_SLOTS_class_1465c3680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3680_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3680 FD_FIELDS_class_1465c3250
struct class_1465c3680 { union { struct class_1465c3680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3680) == 32, "");

struct class_1465c3680;

struct class_1465c3680 *sub_144288840(void);

#ifdef __cplusplus
}
#endif
