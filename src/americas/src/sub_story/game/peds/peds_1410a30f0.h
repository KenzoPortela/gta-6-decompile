#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#define s_1410a30f0_32 s_14004a9e0_33

#define FD_SLOTS_class_1463245b0 FD_SLOTS_class_1461d20e0
struct class_1463245b0_vtbl { FD_SLOTS_class_1463245b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463245b0_vtbl) == 48, "");
#define FD_FIELDS_class_1463245b0 FD_FIELDS_class_1461d20e0 \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint16_t f0x38_16; \
    uint8_t f0x3a_8; \
    uint8_t _pad_0x3b[517];
struct class_1463245b0 { union { struct class_1463245b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463245b0 
#ifdef __cplusplus
int32_t vf3(void *a2, uint32_t a3); int8_t vf4(struct s_1410a30f0_1 *a2, uint32_t a3); struct class_1463245b0 * ctor(void *a2); struct class_1463245b0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463245b0) == 576, "");
struct s_1410a30f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a30f0_1) == 136, "");

struct class_1463245b0;
struct s_1410a30f0_1;


#ifdef __cplusplus
}
#endif
