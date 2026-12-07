#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146719fd0 FD_SLOTS_class_146640048
struct class_146719fd0_vtbl { FD_SLOTS_class_146719fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719fd0_vtbl) == 16, "");
#define FD_FIELDS_class_146719fd0 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[51]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[12];
struct class_146719fd0 { union { struct class_146719fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719fd0 
#ifdef __cplusplus
struct class_146719fd0 * ctor(); struct class_146719fd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719fd0) == 112, "");

struct class_146719fd0;

extern const uint8_t g_146719fd0[];

struct class_146719fd0 *sub_144ca1df0(void);
void sub_144ca1e20(uint64_t a1, struct class_146719fd0 *a2);

#ifdef __cplusplus
}
#endif
