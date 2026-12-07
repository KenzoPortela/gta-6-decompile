#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146715950 FD_SLOTS_class_1463cd890
struct class_146715950_vtbl { FD_SLOTS_class_146715950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146715950_vtbl) == 392, "");
#define FD_FIELDS_class_146715950 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;
struct class_146715950 { union { struct class_146715950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146715950 
#ifdef __cplusplus
int32_t vf14(); uint64_t vf37(); uint64_t vf44(struct s_14023cbc0_0 *a2); void sub_144c41100(); void sub_144c41140(); void vf13(struct s_14023cbc0_0 *a2); void vf16(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146715950) == 160, "");
struct s_143159490_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143159490_0) == 72, "");

struct class_146715950;
struct s_143159490_0;

uint64_t sub_143159490(struct s_143159490_0 *a1, struct class_146715950 *a2);

#ifdef __cplusplus
}
#endif
