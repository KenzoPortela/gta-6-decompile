#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e200.h"

#define FD_SLOTS_class_1465e9360 FD_SLOTS_class_1465e7ca0
struct class_1465e9360_vtbl { FD_SLOTS_class_1465e9360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9360_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9360 FD_FIELDS_class_1465e7ca0
struct class_1465e9360 { union { struct class_1465e9360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9360 
#ifdef __cplusplus
struct class_1465e9360 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9360) == 24, "");

struct class_1465e9360;

extern const uint8_t g_1465e9360[];

struct class_1465e9360 *sub_14434e4c0(void);
void sub_14434e500(uint64_t a1, struct class_1465e9360 *a2);

#ifdef __cplusplus
}
#endif
