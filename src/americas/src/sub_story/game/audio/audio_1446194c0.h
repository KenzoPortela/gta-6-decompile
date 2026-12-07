#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_1466405d0 FD_SLOTS_class_146640048
struct class_1466405d0_vtbl { FD_SLOTS_class_1466405d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466405d0_vtbl) == 16, "");
#define FD_SLOTS_class_146648af0 FD_SLOTS_class_1466405d0
struct class_146648af0_vtbl { FD_SLOTS_class_146648af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648af0_vtbl) == 16, "");
#define FD_FIELDS_class_1466405d0 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1466405d0 { union { struct class_1466405d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466405d0 
#ifdef __cplusplus
struct class_1466405d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466405d0) == 56, "");
#define FD_FIELDS_class_146648af0 FD_FIELDS_class_1466405d0
struct class_146648af0 { union { struct class_146648af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648af0) == 56, "");

struct class_146648af0;

extern const uint8_t g_146648af0[];

struct class_146648af0 *sub_1446194c0(void);

#ifdef __cplusplus
}
#endif
