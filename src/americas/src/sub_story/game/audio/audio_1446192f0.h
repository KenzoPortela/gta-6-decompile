#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640600 FD_SLOTS_class_146640048
struct class_146640600_vtbl { FD_SLOTS_class_146640600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640600_vtbl) == 16, "");
#define FD_SLOTS_class_146648b20 FD_SLOTS_class_146640600
struct class_146648b20_vtbl { FD_SLOTS_class_146648b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648b20_vtbl) == 16, "");
#define FD_FIELDS_class_146640600 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[19]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146640600 { union { struct class_146640600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640600 
#ifdef __cplusplus
struct class_146640600 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640600) == 80, "");
#define FD_FIELDS_class_146648b20 FD_FIELDS_class_146640600
struct class_146648b20 { union { struct class_146648b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648b20) == 80, "");

struct class_146648b20;

extern const uint8_t g_146648b20[];

struct class_146648b20 *sub_1446192f0(void);

#ifdef __cplusplus
}
#endif
