#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_1410a6730_0 s_140627cb0_0
#define s_1410a67b0_0 s_140627cb0_0
#define s_1410a67b0_32 s_1400b7600_35
#define s_1410a67f0_32 s_140001440_32
#define s_1402191e0_0 s_14004d4a0_0
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

#define FD_SLOTS_class_1465cebf0 FD_SLOTS_class_14647b600
struct class_1465cebf0_vtbl { FD_SLOTS_class_1465cebf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cebf0_vtbl) == 56, "");
#define FD_FIELDS_class_1465cebf0 FD_FIELDS_class_14647b600 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[80]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[76]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[12]; \
            uint32_t f0xd0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[80]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_1465cebf0 { union { struct class_1465cebf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cebf0 
#ifdef __cplusplus
struct class_1465cebf0 * ctor(uint64_t a2); struct class_1465cebf0 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cebf0) == 212, "");
#define s_1410a6630_32 class_146628a10

struct class_1465cebf0;
struct s_14004d4a0_0;
struct s_140627cb0_0;
struct s_140627cb0_0;
struct s_140051d40_34;

extern const uint8_t g_1465cebf0[];

struct class_1465cebf0 *class_1465d8370__vf4(uint64_t a1, uint64_t a2);
void sub_1410a6730(struct s_1410a6730_0 *a1);
void sub_1410a67b0(struct s_1410a67b0_0 *a1);
void sub_1410a67f0(struct s_144ecff10_0 *a1, void *a2, uint16_t a3);
void sub_1410a6840(void *a1, uint16_t a2, struct s_1402191e0_0 *a3);

#ifdef __cplusplus
}
#endif
