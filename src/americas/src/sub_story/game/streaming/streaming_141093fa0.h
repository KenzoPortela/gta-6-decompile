#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#define s_141093fa0_32 s_14000e2a0_37

#define FD_SLOTS_class_14639f230 FD_SLOTS_class_14639edf0
struct class_14639f230_vtbl { FD_SLOTS_class_14639f230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639f230_vtbl) == 88, "");
#define FD_FIELDS_class_14639f230 FD_FIELDS_class_14639edf0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14639f230 { union { struct class_14639f230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639f230 
#ifdef __cplusplus
int32_t vf9(void *a2); int8_t vf10(); int8_t vf5(); struct class_14639f230 * ctor(struct class_1463a7b60 *a2); struct s_14001b020_1 * vf6(struct s_14001b020_1 *a2); uint64_t vf3(); uint64_t vf4(); uint64_t vf8(uint32_t a2); void vf1(uint32_t a2, struct s_1400095e0_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639f230) == 24, "");

struct class_14639f230;


#ifdef __cplusplus
}
#endif
