#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7080.h"

#define FD_SLOTS_class_14671cd98 FD_SLOTS_class_14671d6a8
struct class_14671cd98_vtbl { FD_SLOTS_class_14671cd98 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd98_vtbl) == 16, "");
#define FD_FIELDS_class_14671cd98 FD_FIELDS_class_14671d6a8 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671cd98 { union { struct class_14671cd98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cd98 
#ifdef __cplusplus
struct class_14671cd98 * ctor(); struct class_14671cd98 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd98) == 32, "");

struct class_14671cd98;

extern const uint8_t g_14671cd98[];

struct class_14671cd98 *sub_144ca6fd0(void);
void sub_144ca7000(uint64_t a1, struct class_14671cd98 *a2);

#ifdef __cplusplus
}
#endif
