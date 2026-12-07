#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e270 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671e270_vtbl { FD_SLOTS_class_14671e270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e270_vtbl) == 16, "");
#define FD_FIELDS_class_14671e270 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14671e270 { union { struct class_14671e270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e270) == 16, "");

struct class_14671e270;

extern const uint8_t g_14671e270[];

struct class_14671e270 *sub_144ca3ca0(void);

#ifdef __cplusplus
}
#endif
