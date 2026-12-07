#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_141f6b640_1 s_140095400_0

#define FD_SLOTS_class_1461aa630 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461aa630_vtbl { FD_SLOTS_class_1461aa630 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa630_vtbl) == 160, "");
#define FD_FIELDS_class_1461aa630 FD_FIELDS_class_1461a9ca0
struct class_1461aa630 { union { struct class_1461aa630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aa630 
#ifdef __cplusplus
struct class_1461aa630 * ctor(); struct class_1461aa630 * deleting_dtor(uint32_t a2); uint64_t vf19(); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aa630) == 136, "");
struct s_141f6b640_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[144];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6b640_32) == 272, "");

struct class_1461aa630;
struct class_1463178b0;


#ifdef __cplusplus
}
#endif
