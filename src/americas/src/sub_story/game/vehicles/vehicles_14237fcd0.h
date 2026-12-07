#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814130.h"
#define s_14237fcd0_32 s_14046d820_33

#define FD_SLOTS_class_1461cd380 FD_SLOTS_class_1461cd3f0
struct class_1461cd380_vtbl { FD_SLOTS_class_1461cd380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd380_vtbl) == 112, "");
#define FD_FIELDS_class_1461cd380 FD_FIELDS_class_1461cd3f0
struct class_1461cd380 { union { struct class_1461cd380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd380 
#ifdef __cplusplus
int8_t vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd380) == 16, "");
struct s_14237fcd0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14237fcd0_33) == 40, "");

struct class_1461cd380;


#ifdef __cplusplus
}
#endif
