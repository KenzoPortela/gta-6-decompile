#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466fed00 FD_SLOTS_class_1463cd890
struct class_1466fed00_vtbl { FD_SLOTS_class_1466fed00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fed00_vtbl) == 392, "");
#define FD_FIELDS_class_1466fed00 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4];
struct class_1466fed00 { union { struct class_1466fed00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fed00 
#ifdef __cplusplus
struct class_1466fed00 * ctor(uint64_t a2); struct class_1466fed00 * deleting_dtor(uint32_t a2); void sub_144c8f0d0(); void sub_144c8f8d0(); void sub_144c8fb60(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fed00) == 168, "");

struct class_1466fed00;

extern const uint8_t g_1466fed00[];

uint64_t sub_144c8ec70(uint64_t a1);
struct class_1466fed00 *sub_144c8eca0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
