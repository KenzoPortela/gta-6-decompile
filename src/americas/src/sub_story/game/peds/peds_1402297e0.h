#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

#define FD_SLOTS_class_14667eec0 FD_SLOTS_class_14667eb80
struct class_14667eec0_vtbl { FD_SLOTS_class_14667eec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667eec0_vtbl) == 376, "");
#define FD_SLOTS_class_14667f0c0 FD_SLOTS_class_14667f040
struct class_14667f0c0_vtbl { FD_SLOTS_class_14667f0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f0c0_vtbl) == 120, "");
#define FD_FIELDS_class_14667eec0 FD_FIELDS_class_14667eb80
struct class_14667eec0 { union { struct class_14667eec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667eec0 
#ifdef __cplusplus
int32_t vf40(); int32_t vf41(); int32_t vf42(); struct class_14667eec0 * ctor(void *a2); struct class_14667eec0 * ctor_2(struct class_14667eec0 *a2); struct class_14667eec0 * ctor_3(); struct class_14667eec0 * deleting_dtor(uint32_t a2); struct class_14667eec0 * vf10(uint64_t a2, uint128_t a3); struct class_14667eec0 * vf43(); uint128_t vf11(); uint128_t vf12(); uint64_t vf17(); uint64_t vf2(); uint64_t vf30(); uint64_t vf30(uint64_t x1); uint64_t vf31(); uint64_t vf46(); void dtor(); void vf14(struct s_140001140_32 *a2, struct s_1400095e0_32 *a3, struct s_140001140_32 *a4, uint64_t a5, uint8_t a6); void vf15(struct s_140072420_39 *a2, struct s_140072420_39 *a3, struct s_140072420_39 *a4, uint32_t a5, uint64_t a6, uint8_t a7); void vf16(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9); void vf32(uint64_t a2, struct s_14001b020_1 *a3); void vf33(uint64_t a2, void *a3, void *a4); void vf34(uint64_t a2, void *a3, void *a4); void vf7(struct s_1400262f0_0 *a2); void vf8(struct s_1400095e0_32 *a2, uint64_t a3, uint8_t a4); void vf9(struct s_1400262f0_0 *a2, struct s_140004ce0_1 *a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667eec0) == 408, "");
#define FD_FIELDS_class_14667f0c0 FD_FIELDS_class_14667f040 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[12]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14667f0c0 { union { struct class_14667f0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f0c0 
#ifdef __cplusplus
float vf7(uint32_t a2, uint128_t a3); int16_t vf3(struct s_140001140_32 *a2); int32_t vf12(); struct class_14667f0c0 * ctor(void *a2); struct class_14667f0c0 * ctor_2(struct class_14667f0c0 *a2); struct class_14667f0c0 * ctor_3(); struct class_14667f0c0 * deleting_dtor(uint32_t a2); struct class_14667f0c0 * vf13(); uint64_t vf9(struct s_140001140_32 *a2, struct s_140001140_32 *a3, struct s_14480dda0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7); void dtor(); void vf4(struct s_140001140_32 *a2, struct s_140001140_32 *a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f0c0) == 32, "");

struct class_14667eec0;


#ifdef __cplusplus
}
#endif
