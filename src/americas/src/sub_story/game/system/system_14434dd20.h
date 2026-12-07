#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

#define FD_SLOTS_class_1465e9320 FD_SLOTS_class_1465e7ce0
struct class_1465e9320_vtbl { FD_SLOTS_class_1465e9320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9320_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9320 FD_FIELDS_class_1465e7ce0 \
    uint8_t _pad_0xd[19];
struct class_1465e9320 { union { struct class_1465e9320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9320 
#ifdef __cplusplus
struct class_1465e9320 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9320) == 32, "");

struct class_1465e9320;

extern const uint8_t g_1465e9320[];

struct class_1465e9320 *sub_14434dd20(void);

#ifdef __cplusplus
}
#endif
