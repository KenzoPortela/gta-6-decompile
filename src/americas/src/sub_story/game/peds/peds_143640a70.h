#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1436407d0.h"

#define FD_SLOTS_class_146484050 FD_SLOTS_class_14647e250
struct class_146484050_vtbl { FD_SLOTS_class_146484050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484050_vtbl) == 32, "");
#define FD_FIELDS_class_146484050 FD_FIELDS_class_14647e250 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_146484050 { union { struct class_146484050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484050 
#ifdef __cplusplus
uint64_t vf1(struct s_143640860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484050) == 64, "");

struct class_146484050;

extern const uint8_t g_146484050[];

struct class_146484050 *sub_143640a70(void);
void sub_143640ab0(uint64_t a1, struct class_146484050 *a2);

#ifdef __cplusplus
}
#endif
