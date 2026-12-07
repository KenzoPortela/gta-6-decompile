#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463acca0 FD_SLOTS_class_1463a1e70
struct class_1463acca0_vtbl { FD_SLOTS_class_1463acca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acca0_vtbl) == 48, "");
#define FD_FIELDS_class_1463acca0 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463acca0 { union { struct class_1463acca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acca0) == 24, "");

struct class_1463acca0;

extern const uint8_t g_1463acca0[];

struct class_1463acca0 *sub_141fe8780(void);

#ifdef __cplusplus
}
#endif
