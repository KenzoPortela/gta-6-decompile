#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466fe980 FD_SLOTS_class_1463cd890
struct class_1466fe980_vtbl { FD_SLOTS_class_1466fe980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe980_vtbl) == 392, "");
#define FD_FIELDS_class_1466fe980 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;
struct class_1466fe980 { union { struct class_1466fe980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fe980 
#ifdef __cplusplus
int32_t vf7(); struct class_1466fe980 * ctor(uint64_t a2); struct s_144c92b30_16 * vf44(uint64_t a2); uint128_t vf40(struct s_144c3df10_1 *a2); uint64_t sub_144c92ba0(); void vf41(struct s_144c3df10_1 *a2); void vf42(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe980) == 160, "");
struct s_140de8960_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8960_32) == 64, "");
#define s_140de8960_0 class_1466fe980

#define s_140de8960_0 class_1466fe980
struct class_1466fe980;

void sub_140de8960(struct s_140de8960_0 *a1);

#ifdef __cplusplus
}
#endif
