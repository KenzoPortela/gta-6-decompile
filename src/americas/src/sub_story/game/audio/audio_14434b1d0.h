#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e830.h"

#define FD_SLOTS_class_1465e9680 FD_SLOTS_class_1465e8190
struct class_1465e9680_vtbl { FD_SLOTS_class_1465e9680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9680_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9680 FD_FIELDS_class_1465e8190 \
    uint8_t _pad_0x14[28];
struct class_1465e9680 { union { struct class_1465e9680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9680 
#ifdef __cplusplus
struct class_1465e9680 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9680) == 48, "");

struct class_1465e9680;

extern const uint8_t g_1465e9680[];

struct class_1465e9680 *sub_14434b1d0(void);
void sub_14434b210(uint64_t a1, struct class_1465e9680 *a2);

#ifdef __cplusplus
}
#endif
