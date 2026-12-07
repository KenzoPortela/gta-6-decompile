#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e200.h"

#define FD_SLOTS_class_1465e9380 FD_SLOTS_class_1465e7ca0
struct class_1465e9380_vtbl { FD_SLOTS_class_1465e9380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9380_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9380 FD_FIELDS_class_1465e7ca0
struct class_1465e9380 { union { struct class_1465e9380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9380 
#ifdef __cplusplus
struct class_1465e9380 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9380) == 24, "");

struct class_1465e9380;

extern const uint8_t g_1465e9380[];

struct class_1465e9380 *sub_14434e3f0(void);
void sub_14434e430(uint64_t a1, struct class_1465e9380 *a2);

#ifdef __cplusplus
}
#endif
