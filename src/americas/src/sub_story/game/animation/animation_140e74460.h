#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"
#define s_140e74460_36 s_14002fc40_0
#define s_140e74460_32 s_140068730_33
#define s_140e74460_33 s_140001440_34
#define s_140e74460_35 s_140001440_32
#define s_140e74460_37 s_14000b5b0_33

#define FD_SLOTS_class_1465ac290 FD_SLOTS_class_1465abdf0
struct class_1465ac290_vtbl { FD_SLOTS_class_1465ac290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ac290_vtbl) == 368, "");
#define FD_FIELDS_class_1465ac290 FD_FIELDS_class_1465abdf0 \
    uint8_t _pad_0x4a2[14];
struct class_1465ac290 { union { struct class_1465ac290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ac290 
#ifdef __cplusplus
struct class_1465ac290 * ctor(); uint128_t vf45(); uint64_t vf17(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ac290) == 1200, "");
struct s_140e74460_34 {
    uint8_t _pad_0x0[4256];
    union { uint32_t f0x10a0_32; float f0x10a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74460_34) == 4260, "");

struct class_1465ac290;


#ifdef __cplusplus
}
#endif
