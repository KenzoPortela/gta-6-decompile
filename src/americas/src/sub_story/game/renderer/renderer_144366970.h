#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"
#define s_140b98230_1 s_14001b020_1

#define FD_SLOTS_class_1465e2c30 FD_SLOTS_class_1465e2b80
struct class_1465e2c30_vtbl { FD_SLOTS_class_1465e2c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2c30_vtbl) == 176, "");
#define FD_FIELDS_class_1465e2c30 FD_FIELDS_class_1465e2b80 \
    uint8_t _pad_0x94[28];
struct class_1465e2c30 { union { struct class_1465e2c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2c30 
#ifdef __cplusplus
struct class_1465e2c30 * ctor(struct s_14001b020_1 *a2); struct class_1465e2c30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2c30) == 176, "");

struct class_1465e2c30;
struct s_14001b020_1;

extern const uint8_t g_1465e2c30[];

uint64_t class_1465e2c30__vf17(void);

#ifdef __cplusplus
}
#endif
