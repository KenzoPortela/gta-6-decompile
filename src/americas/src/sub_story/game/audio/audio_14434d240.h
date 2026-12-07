#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14434cda0.h"

#define FD_SLOTS_class_1465e9520 FD_SLOTS_class_1465e7d40
struct class_1465e9520_vtbl { FD_SLOTS_class_1465e9520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9520_vtbl) == 32, "");
#define FD_FIELDS_class_1465e9520 FD_FIELDS_class_1465e7d40 \
    uint8_t _pad_0x24[4];
struct class_1465e9520 { union { struct class_1465e9520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9520 
#ifdef __cplusplus
struct class_1465e9520 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9520) == 40, "");

struct class_1465e9520;

extern const uint8_t g_1465e9520[];

struct class_1465e9520 *sub_14434d240(void);
void sub_14434d280(uint64_t a1, struct class_1465e9520 *a2);

#ifdef __cplusplus
}
#endif
