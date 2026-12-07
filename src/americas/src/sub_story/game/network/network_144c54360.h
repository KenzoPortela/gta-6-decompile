#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c54360_32 s_140001550_32
#define s_144c54360_33 s_140003a10_33
#define s_144c54360_34 s_140003fc0_33
#define s_144c543f0_32 s_140001550_32
#define s_144c543f0_33 s_140003a10_33
#define s_144c543f0_34 s_140003fc0_33

#define FD_SLOTS_class_146713e70 FD_SLOTS_class_1463cd890
struct class_146713e70_vtbl { FD_SLOTS_class_146713e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146713e70_vtbl) == 392, "");
#define FD_FIELDS_class_146713e70 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[3]; \
            uint32_t f0x9c_32; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint32_t f0xa4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint64_t f0x9c_64; \
        }; \
    };
struct class_146713e70 { union { struct class_146713e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146713e70 
#ifdef __cplusplus
int32_t vf15(struct s_14023cbc0_0 *a2); int32_t vf44(); struct s_14062a410_0 * vf16(); uint64_t sub_144c54940(uint64_t a2, uint8_t a3); uint64_t vf3(uint64_t a2, uint8_t a3); uint64_t vf40(); uint64_t vf41(struct s_14023cbc0_0 *a2); uint64_t vf42(); void sub_144c549f0(); void sub_144c54a90(); void sub_144c54af0(struct s_14023cbc0_0 *a2); void sub_144c55140(struct s_14023cbc0_0 *a2, uint8_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146713e70) == 168, "");

struct class_146713e70;

extern const uint8_t g_146713e70[];

struct class_146713e70 *sub_144c54360(uint64_t a1);
struct class_146713e70 *sub_144c543f0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
