#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e9600 FD_SLOTS_class_1465e7f00
struct class_1465e9600_vtbl { FD_SLOTS_class_1465e9600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9600_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9600 FD_FIELDS_class_1465e7f00
struct class_1465e9600 { union { struct class_1465e9600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9600 
#ifdef __cplusplus
struct class_1465e9600 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9600) == 48, "");

struct class_1465e9600;

extern const uint8_t g_1465e9600[];

struct class_1465e9600 *sub_14434bfa0(void);

#ifdef __cplusplus
}
#endif
