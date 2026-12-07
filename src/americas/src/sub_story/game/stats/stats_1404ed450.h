#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141b64940.h"

#define FD_SLOTS_class_14655d770 FD_SLOTS_class_14655d5b0
struct class_14655d770_vtbl { FD_SLOTS_class_14655d770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d770_vtbl) == 112, "");
#define FD_FIELDS_class_14655d770 FD_FIELDS_class_14655d5b0 \
    uint32_t f0x33c_32; \
    uint8_t _pad_0x340[8];
struct class_14655d770 { union { struct class_14655d770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d770 
#ifdef __cplusplus
int32_t vf10(); struct class_14655d770 * ctor(uint32_t a2, uint32_t a3, uint16_t a4, uint32_t a5, uint64_t a6); uint64_t vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d770) == 840, "");
#define s_1404ed450_1 class_14655d770

struct class_14639cab0;
#define s_1404ed450_1 class_14655d770
struct class_14655d770;

void class_14639cab0__vf66(struct class_14639cab0 *self, struct s_1404ed450_1 *a2);

#ifdef __cplusplus
}
#endif
