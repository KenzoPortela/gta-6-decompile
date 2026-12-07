#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_1462e64f8 FD_SLOTS_class_146187b70
struct class_1462e64f8_vtbl { FD_SLOTS_class_1462e64f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e64f8_vtbl) == 16, "");
#define FD_FIELDS_class_1462e64f8 FD_FIELDS_class_146187b70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1088[11016]; \
            uint8_t f0x3b90_8; \
            uint8_t _pad_0x3b91[7]; \
            uint32_t f0x3b98_32; \
            uint32_t f0x3b9c_32; \
            uint64_t f0x3ba0_64;  \
            uint8_t _pad_0x3ba8[16896]; \
            uint64_t f0x7da8_64; \
            uint32_t f0x7db0_32; \
            uint8_t _pad_0x7db4[4]; \
            uint64_t f0x7db8_64; \
            uint32_t f0x7dc0_32; \
            uint8_t f0x7dc4_8; \
            uint8_t _pad_0x7dc5[19]; \
            uint32_t f0x7dd8_32; \
            uint8_t _pad_0x7ddc[4]; \
            uint64_t f0x7de0_64; \
            uint32_t f0x7de8_32; \
            uint8_t f0x7dec_8; \
            uint8_t _pad_0x7ded[19]; \
            uint32_t f0x7e00_32; \
            uint8_t _pad_0x7e04[4]; \
            uint64_t f0x7e08_64; \
            uint32_t f0x7e10_32; \
            uint8_t f0x7e14_8; \
            uint8_t _pad_0x7e15[19]; \
            uint32_t f0x7e28_32; \
            uint8_t _pad_0x7e2c[4]; \
            uint64_t f0x7e30_64; \
            uint32_t f0x7e38_32; \
            uint8_t f0x7e3c_8; \
            uint8_t _pad_0x7e3d[19]; \
            uint64_t f0x7e50_64; \
            uint8_t _pad_0x7e58[32]; \
            uint64_t f0x7e78_64; \
            uint64_t f0x7e80_64; \
            uint32_t f0x7e88_32; \
            uint8_t _pad_0x7e8c[8]; \
            uint32_t f0x7e94_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1088[11024]; \
            uint64_t f0x3b98_64; \
        }; \
    };
struct class_1462e64f8 { union { struct class_1462e64f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e64f8 
#ifdef __cplusplus
struct class_1462e64f8 * ctor(); struct class_1462e64f8 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14274bf50_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e64f8) == 32408, "");

struct class_1462e64f8;

extern const uint8_t g_1462e64f8[];
extern const uint8_t g_1462e7b40[];
extern const uint8_t g_1462e7b80[];


#ifdef __cplusplus
}
#endif
