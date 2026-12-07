#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_141cf9980_32 s_140007b80_0
#define s_141cf9980_33 s_140014c50_0
#define s_141cf9980_34 s_140014c50_0
#define s_141cf9ea0_0 s_1400095e0_35
#define s_141cf9ea0_1 s_1400095e0_35
#define s_141cf9ef0_0 s_141cf9ea0_1
#define s_141cf9ef0_1 s_1400095e0_35
#define s_141cf9f40_32 s_140007b80_0

#define FD_SLOTS_class_146635ae0 FD_SLOTS_class_146639ac0
struct class_146635ae0_vtbl { FD_SLOTS_class_146635ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635ae0_vtbl) == 8, "");
#define FD_FIELDS_class_146635ae0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146635ae0 { union { struct class_146635ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635ae0 
#ifdef __cplusplus
struct class_146635ae0 * ctor(); struct class_146635ae0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635ae0) == 32, "");
#define s_141cf9980_0 class_146635ae0

struct class_146635ae0;
struct s_1400095e0_35;
struct s_1400095e0_35;
struct s_1400095e0_35;
struct s_1400095e0_35;

void sub_141cf9980(struct class_146635ae0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
struct s_141cf9ea0_0 *sub_141cf9ea0(struct s_141cf9ea0_0 *a1, struct s_141cf9ea0_1 *a2);
struct s_141cf9ef0_0 *sub_141cf9ef0(struct s_141cf9ef0_0 *a1, struct s_141cf9ef0_1 *a2);
void sub_141cf9f40(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
