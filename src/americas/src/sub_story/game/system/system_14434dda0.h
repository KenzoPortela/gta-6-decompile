#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

#define FD_SLOTS_class_1465e9300 FD_SLOTS_class_1465e7ce0
struct class_1465e9300_vtbl { FD_SLOTS_class_1465e9300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9300_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9300 FD_FIELDS_class_1465e7ce0 \
    uint8_t _pad_0xd[19];
struct class_1465e9300 { union { struct class_1465e9300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9300 
#ifdef __cplusplus
struct class_1465e9300 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9300) == 32, "");

struct class_1465e9300;

extern const uint8_t g_1465e9300[];

struct class_1465e9300 *sub_14434dda0(void);
void sub_14434dde0(uint64_t a1, struct class_1465e9300 *a2);

#ifdef __cplusplus
}
#endif
