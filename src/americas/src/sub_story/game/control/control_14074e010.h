#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#define s_14074e010_33 s_1401f16a0_0

#define FD_SLOTS_class_1463d1200 FD_SLOTS_class_14633aac0
struct class_1463d1200_vtbl { FD_SLOTS_class_1463d1200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1200_vtbl) == 48, "");
#define FD_FIELDS_class_1463d1200 FD_FIELDS_class_14633aac0
struct class_1463d1200 { union { struct class_1463d1200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1200 
#ifdef __cplusplus
struct class_1463d1200 * ctor(); struct class_1463d1200 * deleting_dtor(uint32_t a2); uint64_t vf4(); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1200) == 552, "");
struct s_14074e010_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e010_32) == 16, "");

struct class_1463d1200;


#ifdef __cplusplus
}
#endif
