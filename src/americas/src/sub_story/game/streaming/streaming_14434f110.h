#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"

#define FD_SLOTS_class_1465e96a0 FD_SLOTS_class_1465e7ba0
struct class_1465e96a0_vtbl { FD_SLOTS_class_1465e96a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e96a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e96a0 FD_FIELDS_class_1465e7ba0 \
    uint8_t _pad_0x32[14];
struct class_1465e96a0 { union { struct class_1465e96a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e96a0 
#ifdef __cplusplus
struct class_1465e96a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e96a0) == 64, "");

struct class_1465e96a0;

extern const uint8_t g_1465e96a0[];

struct class_1465e96a0 *sub_14434f110(void);
void sub_14434f150(uint64_t a1, struct class_1465e96a0 *a2);

#ifdef __cplusplus
}
#endif
