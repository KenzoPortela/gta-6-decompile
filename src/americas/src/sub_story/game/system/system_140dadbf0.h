#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#define s_140dadbf0_32 s_140dabaa0_32
#define s_140dadbf0_33 s_14001bdc0_34

#define FD_SLOTS_class_14669aaf0 FD_SLOTS_class_1465e5e40
struct class_14669aaf0_vtbl { FD_SLOTS_class_14669aaf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669aaf0_vtbl) == 120, "");
#define FD_FIELDS_class_14669aaf0 FD_FIELDS_class_1465e5e40 \
    uint64_t f0x2060_64;  \
    uint8_t _pad_0x2068[25480];
struct class_14669aaf0 { union { struct class_14669aaf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669aaf0 
#ifdef __cplusplus
int32_t vf10(void *a2, void *a3, struct s_140005a50_0 *a4); int32_t vf14(struct s_140dadbf0_1 *a2); struct class_14669aaf0 * ctor(); struct class_14669aaf0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669aaf0) == 33776, "");
struct s_140dadbf0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dadbf0_1) == 24, "");

struct class_14669aaf0;
struct s_140dadbf0_1;


#ifdef __cplusplus
}
#endif
