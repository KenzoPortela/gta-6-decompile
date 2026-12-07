#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142080d50_32 s_1400016d0_33
#define s_142080d50_1 s_14000a5e0_0
#define s_142080d50_33 s_1400f3720_54
#define s_142080d50_34 s_140127da0_36

#define FD_SLOTS_class_146340770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340770_vtbl { FD_SLOTS_class_146340770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340770_vtbl) == 40, "");
#define FD_FIELDS_class_146340770 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146340770 { union { struct class_146340770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340770 
#ifdef __cplusplus
void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340770) == 16, "");

struct class_146340770;
struct s_14000a5e0_0;


#ifdef __cplusplus
}
#endif
