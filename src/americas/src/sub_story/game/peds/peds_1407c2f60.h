#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1416e0b30.h"
#define s_1407c2f60_32 s_1400247d0_1

#define FD_SLOTS_class_146680260 FD_SLOTS_class_146680200
struct class_146680260_vtbl { FD_SLOTS_class_146680260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680260_vtbl) == 88, "");
#define FD_FIELDS_class_146680260 FD_FIELDS_class_146680200 \
    uint8_t _pad_0x10[48]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[15];
struct class_146680260 { union { struct class_146680260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680260 
#ifdef __cplusplus
int32_t vf10(); int32_t vf4(struct s_140003fc0_0 *a2); int32_t vf7(struct s_14016dd30_0 *a2); int8_t vf3(void *a2, void *a3); int8_t vf8(); struct class_146680260 * ctor(void *a2); struct class_146680260 * ctor_2(void *a2, struct s_144819070_2 *a3); struct class_146680260 * ctor_3(struct class_146680260 *a2); struct class_146680260 * ctor_4(); struct class_146680260 * deleting_dtor(uint32_t a2); struct class_146680260 * vf0(); void vf6(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680260) == 112, "");

struct class_146680260;


#ifdef __cplusplus
}
#endif
