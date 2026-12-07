#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141912220.h"

#define FD_SLOTS_class_1465c51c0 FD_SLOTS_class_14647cdb0
struct class_1465c51c0_vtbl { FD_SLOTS_class_1465c51c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c51c0_vtbl) == 72, "");
#define FD_FIELDS_class_1465c51c0 FD_FIELDS_class_14647cdb0 \
    uint8_t _pad_0x20[8]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1465c51c0 { union { struct class_1465c51c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c51c0 
#ifdef __cplusplus
int32_t sub_14432b040(uint64_t a2, struct s_1400bf940_16 *a3); struct class_1465c51c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c51c0) == 48, "");

struct class_1465c51c0;

struct class_1465c51c0 *sub_14432afe0(void);

#ifdef __cplusplus
}
#endif
