#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_14488b900_33 s_14265dfc0_0
#define s_14488b890_1 s_1402422a0_32
#define s_14488b900_34 s_1400df830_33
#define s_14488b980_33 s_1400df830_33

#define FD_SLOTS_class_146684be0 FD_SLOTS_class_146687200
struct class_146684be0_vtbl { FD_SLOTS_class_146684be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146684be0_vtbl) == 504, "");
#define FD_FIELDS_class_146684be0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[4]; \
            uint32_t f0x10c_32; \
        }; \
    };
struct class_146684be0 { union { struct class_146684be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146684be0 
#ifdef __cplusplus
struct class_146684be0 * ctor(uint64_t a2); struct class_146684be0 * deleting_dtor(uint32_t a2); void dtor(); void vf44(); void vf49(); void vf5(); void vf53(struct s_1402422a0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146684be0) == 288, "");
struct s_14488b900_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488b900_32) == 288, "");
struct s_14488b980_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[264];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488b980_32) == 288, "");
#define s_14488b8b0_0 class_146684be0

struct class_146684be0;
struct s_1402422a0_32;
#define s_14488b8b0_0 class_146684be0
struct class_146684be0;

extern const uint8_t g_146684be0[];
extern uint64_t g_146dee320;

uint64_t sub_14488b680(uint64_t a1);
struct class_146684be0 *sub_14488b6b0(uint64_t a1, void *a2);
uint64_t sub_14488b8b0(struct s_14488b8b0_0 *a1);
void sub_14488b900(void *a1);
void sub_14488b980(void *a1);

#ifdef __cplusplus
}
#endif
