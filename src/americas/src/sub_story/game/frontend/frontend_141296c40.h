#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#define s_141296cb0_32 s_140006c10_32
#define s_141296cb0_33 s_140117760_1
#define s_141296ea0_0 s_1400095e0_32

#define FD_SLOTS_class_14630d6e0 FD_SLOTS_class_1461d20e0
struct class_14630d6e0_vtbl { FD_SLOTS_class_14630d6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d6e0_vtbl) == 48, "");
#define FD_FIELDS_class_14630d6e0 FD_FIELDS_class_1461d20e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t f0x3a_8; \
            uint8_t _pad_0x3b[5]; \
            uint64_t f0x40_64;  \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[17]; \
            uint16_t f0x39_16; \
        }; \
    };
struct class_14630d6e0 { union { struct class_14630d6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d6e0 
#ifdef __cplusplus
struct class_14630d6e0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1401f45a0_32 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d6e0) == 88, "");
#define s_141296cb0_0 class_14630d6e0

#define s_141296cb0_0 class_14630d6e0
struct class_14630d6e0;
struct s_1400095e0_32;

extern uint64_t g_147bc4720;
extern uint8_t g_147bc4788[];
extern uint8_t g_147bc4798[];

void sub_141296c40(uint32_t a1);
void sub_141296cb0(struct s_141296cb0_0 *a1, uint32_t a2);
void sub_141296ea0(struct s_141296ea0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
