#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#define s_1400bec80_1 s_14003e7a0_0
#define s_1400bec80_2 s_1400beae0_2

#define FD_SLOTS_class_146515190 FD_SLOTS_class_146514c20
struct class_146515190_vtbl { FD_SLOTS_class_146515190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146515190_vtbl) == 344, "");
#define FD_FIELDS_class_146515190 FD_FIELDS_class_146514c20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x188_32; \
            uint32_t f0x18c_32; \
            uint64_t f0x190_64;  \
            uint8_t _pad_0x198[96]; \
            uint32_t f0x1f8_32; \
            uint32_t f0x1fc_32; \
            uint64_t f0x200_64;  \
            uint8_t _pad_0x208[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x188_64; \
            uint8_t _pad1_0x190[104]; \
            uint64_t f0x1f8_64; \
        }; \
    };
struct class_146515190 { union { struct class_146515190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146515190 
#ifdef __cplusplus
int32_t vf1(struct s_14004cb50_0 *a2, struct s_140fa45b0_2 *a3); int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); struct class_146515190 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_146515190 * deleting_dtor(uint32_t a2); uint64_t vf22(void *a2, uint64_t a3); void dtor(); void vf38(struct s_140275d10_1 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146515190) == 536, "");
#define s_1400bec80_0 class_146514850

struct class_146515190;
struct s_14003e7a0_0;
struct s_1400beae0_2;

uint64_t sub_1400bec80(struct class_146515190 *a1, struct s_1400bec80_1 *a2, struct s_1400bec80_2 *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
