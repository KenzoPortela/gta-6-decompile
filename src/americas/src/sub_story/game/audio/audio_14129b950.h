#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1465061e0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_1465061e0_vtbl { FD_SLOTS_class_1465061e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465061e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465061e0 FD_FIELDS_class_1466c7160
struct class_1465061e0 { union { struct class_1465061e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465061e0 
#ifdef __cplusplus
struct class_1465061e0 * ctor(); struct class_1465061e0 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465061e0) == 1640, "");
struct s_14129b950_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b950_32) == 104, "");

struct class_1465061e0;


#ifdef __cplusplus
}
#endif
