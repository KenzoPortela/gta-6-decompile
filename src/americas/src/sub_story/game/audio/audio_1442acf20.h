#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"

#define FD_SLOTS_class_1465d1390 FD_SLOTS_class_1465d10c0
struct class_1465d1390_vtbl { FD_SLOTS_class_1465d1390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1390_vtbl) == 56, "");
#define FD_FIELDS_class_1465d1390 FD_FIELDS_class_1465d10c0 \
    uint8_t _pad_0x14[4]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1465d1390 { union { struct class_1465d1390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1390 
#ifdef __cplusplus
struct class_1465d1390 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1390) == 32, "");

struct class_1465d1390;

extern const uint8_t g_1465d1390[];

struct class_1465d1390 *sub_1442acf20(void);
void sub_1442acf50(uint64_t a1, struct class_1465d1390 *a2);

#ifdef __cplusplus
}
#endif
