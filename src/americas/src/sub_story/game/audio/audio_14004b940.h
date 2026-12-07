#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"

#define FD_SLOTS_class_1462fc060 FD_SLOTS_class_1465f5420
struct class_1462fc060_vtbl { FD_SLOTS_class_1462fc060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc060_vtbl) == 312, "");
#define FD_FIELDS_class_1462fc060 FD_FIELDS_class_1465f5420 \
    uint64_t f0x1280_64;  \
    uint64_t f0x1288_64; \
    uint64_t f0x1290_64; \
    uint64_t f0x1298_64;  \
    uint8_t _pad_0x12a0[8];
struct class_1462fc060 { union { struct class_1462fc060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fc060 
#ifdef __cplusplus
struct class_1462fc060 * ctor(uint64_t a2, uint32_t a3); struct class_1462fc060 * ctor_2(uint64_t a2, uint32_t a3); struct class_1462fc060 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fc060) == 4776, "");

struct class_1462fc060;

uint64_t class_1462fc060__vf0(struct class_1462fc060 *self, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
