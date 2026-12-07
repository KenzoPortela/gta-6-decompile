#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146701cc0 FD_SLOTS_class_1463cd890 \
    fn_t vf49;
struct class_146701cc0_vtbl { FD_SLOTS_class_146701cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146701cc0_vtbl) == 400, "");
#define FD_FIELDS_class_146701cc0 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t f0x9c_8; \
    uint8_t _pad_0x9d[3];
struct class_146701cc0 { union { struct class_146701cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146701cc0 
#ifdef __cplusplus
struct class_146701cc0 * ctor(uint64_t a2); void vf40(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146701cc0) == 160, "");

uint64_t sub_144c7d790(uint64_t a1);

#ifdef __cplusplus
}
#endif
