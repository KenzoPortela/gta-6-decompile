#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

#define FD_SLOTS_class_1465e94e0 FD_SLOTS_class_1465e7c60
struct class_1465e94e0_vtbl { FD_SLOTS_class_1465e94e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e94e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e94e0 FD_FIELDS_class_1465e7c60 \
    uint8_t _pad_0xd[3];
struct class_1465e94e0 { union { struct class_1465e94e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e94e0 
#ifdef __cplusplus
struct class_1465e94e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e94e0) == 16, "");

struct class_1465e94e0;

extern const uint8_t g_1465e94e0[];

struct class_1465e94e0 *sub_14434c3d0(void);

#ifdef __cplusplus
}
#endif
