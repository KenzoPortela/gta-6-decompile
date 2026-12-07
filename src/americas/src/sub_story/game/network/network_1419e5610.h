#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#define s_1419e5610_32 s_140001550_33

#define FD_SLOTS_class_146380280 FD_SLOTS_class_146380190
struct class_146380280_vtbl { FD_SLOTS_class_146380280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380280_vtbl) == 48, "");
#define FD_FIELDS_class_146380280 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[8];
struct class_146380280 { union { struct class_146380280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380280 
#ifdef __cplusplus
int8_t vf4(); struct class_146380280 * ctor(); struct class_146380280 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380280) == 144, "");

struct class_146380280;


#ifdef __cplusplus
}
#endif
