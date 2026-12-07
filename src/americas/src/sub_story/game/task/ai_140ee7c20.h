#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1417386c0.h"
#define s_140ee7df0_0 s_140040120_33

#define FD_SLOTS_class_146353ac0 FD_SLOTS_class_146353ba0 \
    fn_t vf12;
struct class_146353ac0_vtbl { FD_SLOTS_class_146353ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146353ac0_vtbl) == 104, "");
#define FD_FIELDS_class_146353ac0 FD_FIELDS_class_146353ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[8]; \
            uint32_t f0x74_32; \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[34]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_146353ac0 { union { struct class_146353ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146353ac0 
#ifdef __cplusplus
int32_t vf8(); int32_t vf9(); int8_t vf12(); struct class_146353ac0 * ctor(); struct class_146353ac0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146353ac0) == 128, "");
struct s_140ee7c20_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[24];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c20_0) == 120, "");

struct class_146353ac0;
struct s_140ee7c20_0;
struct s_140040120_33;

extern uint64_t g_147c2f4f0;

uint64_t sub_140ee7c20(struct s_140ee7c20_0 *a1);
void sub_140ee7da0(void *a1, uint16_t a2);
uint64_t sub_140ee7db0(void *a1);
void sub_140ee7df0(struct s_140ee7df0_0 *a1);
void sub_140ee7ea0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
