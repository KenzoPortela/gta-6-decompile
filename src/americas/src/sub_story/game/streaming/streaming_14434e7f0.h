#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e590.h"

#define FD_SLOTS_class_1465e92a0 FD_SLOTS_class_1465e7c80
struct class_1465e92a0_vtbl { FD_SLOTS_class_1465e92a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e92a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e92a0 FD_FIELDS_class_1465e7c80 \
    uint8_t _pad_0x14[4];
struct class_1465e92a0 { union { struct class_1465e92a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e92a0 
#ifdef __cplusplus
struct class_1465e92a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e92a0) == 24, "");

struct class_1465e92a0;

extern const uint8_t g_1465e92a0[];

struct class_1465e92a0 *sub_14434e7f0(void);
void sub_14434e830(uint64_t a1, struct class_1465e92a0 *a2);

#ifdef __cplusplus
}
#endif
