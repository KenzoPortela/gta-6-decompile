#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640590 FD_SLOTS_class_146640048
struct class_146640590_vtbl { FD_SLOTS_class_146640590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640590_vtbl) == 16, "");
#define FD_SLOTS_class_146648ae0 FD_SLOTS_class_146640590
struct class_146648ae0_vtbl { FD_SLOTS_class_146648ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648ae0_vtbl) == 16, "");
#define FD_FIELDS_class_146640590 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[63]; \
    uint64_t f0x6c_64; \
    uint32_t f0x74_32; \
    uint8_t _pad_0x78[36]; \
    uint32_t f0x9c_32;
struct class_146640590 { union { struct class_146640590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640590 
#ifdef __cplusplus
struct class_146640590 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640590) == 160, "");
#define FD_FIELDS_class_146648ae0 FD_FIELDS_class_146640590
struct class_146648ae0 { union { struct class_146648ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648ae0) == 160, "");

struct class_146648ae0;

extern const uint8_t g_146648ae0[];

struct class_146648ae0 *sub_1446195a0(void);

#ifdef __cplusplus
}
#endif
