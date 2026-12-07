#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_14119fa40_33 s_14000bb80_34

#define FD_SLOTS_class_14670b330 FD_SLOTS_class_1463cd890
struct class_14670b330_vtbl { FD_SLOTS_class_14670b330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670b330_vtbl) == 392, "");
#define FD_FIELDS_class_14670b330 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_14670b330 { union { struct class_14670b330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670b330 
#ifdef __cplusplus
__regs_t vf40(); __regs_t vf41(); int32_t vf44(); struct class_14670b330 * ctor(uint64_t a2); struct class_14670b330 * deleting_dtor(uint32_t a2); void sub_1458d5630(uint32_t a2); void vf42(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670b330) == 160, "");
struct s_14119fa40_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fa40_32) == 80, "");

struct class_14670b330;


#ifdef __cplusplus
}
#endif
