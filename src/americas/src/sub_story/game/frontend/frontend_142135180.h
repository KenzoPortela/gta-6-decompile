#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"

#define FD_SLOTS_class_1466adfa0 FD_SLOTS_class_1466c1a00
struct class_1466adfa0_vtbl { FD_SLOTS_class_1466adfa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466adfa0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466adfa0 FD_FIELDS_class_1466c1a00
struct class_1466adfa0 { union { struct class_1466adfa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466adfa0 
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466adfa0 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6); struct class_1466adfa0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466adfa0) == 2936, "");
struct s_142135180_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[68];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142135180_32) == 160, "");

struct class_1466adfa0;


#ifdef __cplusplus
}
#endif
