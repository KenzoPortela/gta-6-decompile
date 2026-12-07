#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#define s_140466440_1 s_140001550_33

#define FD_SLOTS_class_14632dc10 FD_SLOTS_class_146325730
struct class_14632dc10_vtbl { FD_SLOTS_class_14632dc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632dc10_vtbl) == 56, "");
#define FD_FIELDS_class_14632dc10 FD_FIELDS_class_146325730 \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_14632dc10 { union { struct class_14632dc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632dc10 
#ifdef __cplusplus
struct class_14632dc10 * deleting_dtor(uint64_t a2); uint64_t vf1(struct s_140001550_33 *a2); void vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632dc10) == 64, "");

struct class_14632dc10;
struct s_140001550_33;


#ifdef __cplusplus
}
#endif
