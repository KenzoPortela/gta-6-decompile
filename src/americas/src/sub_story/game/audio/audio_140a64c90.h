#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"

#define FD_SLOTS_class_1465b6780 FD_SLOTS_class_1465b76e0
struct class_1465b6780_vtbl { FD_SLOTS_class_1465b6780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6780_vtbl) == 264, "");
#define FD_FIELDS_class_1465b6780 FD_FIELDS_class_1465b76e0 \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64;
struct class_1465b6780 { union { struct class_1465b6780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b6780 
#ifdef __cplusplus
int32_t vf32(); struct class_1465b6780 * ctor(struct class_146641990 *a2); struct class_1465b6780 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6780) == 120, "");

struct class_1465b6780;


#ifdef __cplusplus
}
#endif
