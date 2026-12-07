#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"

#define FD_SLOTS_class_1465b84c0 FD_SLOTS_class_1465bdba0
struct class_1465b84c0_vtbl { FD_SLOTS_class_1465b84c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b84c0_vtbl) == 56, "");
#define FD_SLOTS_class_146645ec0 FD_SLOTS_class_146645dc0
struct class_146645ec0_vtbl { FD_SLOTS_class_146645ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645ec0_vtbl) == 24, "");
#define FD_FIELDS_class_1465b84c0 FD_FIELDS_class_1465bdba0 \
    uint8_t _pad_0x69[7];
struct class_1465b84c0 { union { struct class_1465b84c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b84c0 
#ifdef __cplusplus
struct class_1465b84c0 * ctor(struct class_146645ec0 *a2); struct class_1465b84c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b84c0) == 112, "");
#define FD_FIELDS_class_146645ec0 FD_FIELDS_class_146645dc0 \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146645ec0 { union { struct class_146645ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645ec0 
#ifdef __cplusplus
struct class_1465b84c0 * vf1(); struct class_146645ec0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645ec0) == 40, "");

struct class_1465b84c0;
struct class_146645ec0;

extern const uint8_t g_1465b84c0[];


#ifdef __cplusplus
}
#endif
