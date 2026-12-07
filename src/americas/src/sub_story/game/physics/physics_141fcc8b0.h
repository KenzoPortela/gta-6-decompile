#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340650 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340650_vtbl { FD_SLOTS_class_146340650 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340650_vtbl) == 40, "");
#define FD_FIELDS_class_146340650 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146340650 { union { struct class_146340650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340650 
#ifdef __cplusplus
void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340650) == 16, "");

struct class_146340650;

extern const uint8_t g_146340650[];

struct class_146340650 *sub_141fcc8b0(void);

#ifdef __cplusplus
}
#endif
