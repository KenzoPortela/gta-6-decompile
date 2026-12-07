#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_14641b780 FD_SLOTS_class_146727710
struct class_14641b780_vtbl { FD_SLOTS_class_14641b780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641b780_vtbl) == 24, "");
#define FD_FIELDS_class_14641b780 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[576];
struct class_14641b780 { union { struct class_14641b780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641b780 
#ifdef __cplusplus
struct class_14641b780 * ctor(); struct class_14641b780 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641b780) == 824, "");

struct class_14641b780;

extern const uint8_t g_14641b780[];


#ifdef __cplusplus
}
#endif
