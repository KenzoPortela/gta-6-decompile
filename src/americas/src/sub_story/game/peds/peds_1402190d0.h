#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#define s_1402190d0_32 s_140001550_32

#define FD_SLOTS_class_14654fde0 FD_SLOTS_class_14654fd20
struct class_14654fde0_vtbl { FD_SLOTS_class_14654fde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654fde0_vtbl) == 184, "");
#define FD_FIELDS_class_14654fde0 FD_FIELDS_class_14654fd20 \
    uint8_t _pad_0x99[7];
struct class_14654fde0 { union { struct class_14654fde0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654fde0 
#ifdef __cplusplus
struct class_14654fde0 * ctor(); struct class_14654fde0 * deleting_dtor(uint32_t a2); uint64_t vf18(uint8_t a2); uint64_t vf20(); uint64_t vf21(struct s_143de20e0_1 *a2); uint64_t vf22(struct s_142099370_1 *a2); void dtor(); void vf19(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654fde0) == 160, "");
struct s_1402190d0_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402190d0_33) == 5248, "");

struct class_14654fca0;
struct class_14654fde0;

extern uint32_t g_1498c1944;
extern uint64_t g_1498c1948;
extern uint64_t g_1498c1950;


#ifdef __cplusplus
}
#endif
