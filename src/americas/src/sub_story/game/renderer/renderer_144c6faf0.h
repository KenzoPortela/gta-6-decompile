#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146711b20 FD_SLOTS_class_1463cd890
struct class_146711b20_vtbl { FD_SLOTS_class_146711b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146711b20_vtbl) == 392, "");
#define FD_FIELDS_class_146711b20 FD_FIELDS_class_1463cd890 \
    union { uint32_t f0x98_32; float f0x98_f32; }; \
    uint8_t _pad_0x9c[4];
struct class_146711b20 { union { struct class_146711b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146711b20 
#ifdef __cplusplus
void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(struct s_140b37f20_1 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146711b20) == 160, "");

struct class_146711b20;

extern const uint8_t g_146711b20[];

struct class_146711b20 *sub_144c6faf0(uint64_t a1);
struct class_146711b20 *sub_144c6fb30(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
