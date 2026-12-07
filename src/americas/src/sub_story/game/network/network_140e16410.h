#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_140e16450_32 s_140096f50_41
#define s_140e16450_33 s_140001140_32

#define FD_SLOTS_class_14670cba0 FD_SLOTS_class_1463cd890
struct class_14670cba0_vtbl { FD_SLOTS_class_14670cba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670cba0_vtbl) == 392, "");
#define FD_FIELDS_class_14670cba0 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t f0x9c_8; \
    uint8_t _pad_0x9d[3];
struct class_14670cba0 { union { struct class_14670cba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670cba0 
#ifdef __cplusplus
uint64_t sub_140e16450(); uint64_t sub_140e16450(uint64_t x1); uint64_t vf44(); void vf40(struct s_1400580f0_0 *a2, uint32_t a3); void vf41(struct s_14023cbc0_0 *a2, uint32_t a3); void vf42(struct s_141196ab0_0 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670cba0) == 160, "");
#define s_140e16450_0 class_14670cba0

struct class_14670cba0;


#ifdef __cplusplus
}
#endif
