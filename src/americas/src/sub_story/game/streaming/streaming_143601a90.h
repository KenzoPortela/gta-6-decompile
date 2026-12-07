#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0160.h"

#define FD_SLOTS_class_14647a690 FD_SLOTS_class_146484b60
struct class_14647a690_vtbl { FD_SLOTS_class_14647a690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a690_vtbl) == 80, "");
#define FD_FIELDS_class_14647a690 FD_FIELDS_class_146484b60 \
    uint8_t _pad_0x2c[4];
struct class_14647a690 { union { struct class_14647a690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a690 
#ifdef __cplusplus
struct class_14647a690 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a690) == 48, "");

struct class_14647a690;

extern const uint8_t g_14647a690[];

void sub_143601a90(uint64_t a1, struct class_14647a690 *a2);

#ifdef __cplusplus
}
#endif
