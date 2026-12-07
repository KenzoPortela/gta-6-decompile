#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14121f300.h"

#define FD_SLOTS_class_14658de38 FD_SLOTS_class_14658df20
struct class_14658de38_vtbl { FD_SLOTS_class_14658de38 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658de38_vtbl) == 16, "");
#define FD_FIELDS_class_14658de38 FD_FIELDS_class_14658df20 \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[4];
struct class_14658de38 { union { struct class_14658de38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658de38 
#ifdef __cplusplus
struct class_14658de38 * ctor(); struct class_14658de38 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658de38) == 184, "");

struct class_14658de38;

void sub_1416a30d0(uint64_t a1, struct class_14658de38 *a2);

#ifdef __cplusplus
}
#endif
