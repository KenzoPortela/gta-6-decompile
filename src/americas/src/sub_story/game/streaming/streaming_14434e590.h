#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

#define FD_SLOTS_class_1465e7c80 FD_SLOTS_class_1465e7c60
struct class_1465e7c80_vtbl { FD_SLOTS_class_1465e7c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c80_vtbl) == 32, "");
#define FD_SLOTS_class_1465e92e0 FD_SLOTS_class_1465e7c80
struct class_1465e92e0_vtbl { FD_SLOTS_class_1465e92e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e92e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7c80 FD_FIELDS_class_1465e7c60 \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32;
struct class_1465e7c80 { union { struct class_1465e7c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7c80 
#ifdef __cplusplus
struct class_1465e7c80 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c80) == 20, "");
#define FD_FIELDS_class_1465e92e0 FD_FIELDS_class_1465e7c80 \
    uint8_t _pad_0x14[4];
struct class_1465e92e0 { union { struct class_1465e92e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e92e0 
#ifdef __cplusplus
struct class_1465e92e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e92e0) == 24, "");

struct class_1465e92e0;

extern const uint8_t g_1465e92e0[];

struct class_1465e92e0 *sub_14434e590(void);

#ifdef __cplusplus
}
#endif
