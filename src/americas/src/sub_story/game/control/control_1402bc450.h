#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

#define FD_SLOTS_class_146637080 FD_SLOTS_class_146635100 \
    fn_t vf126; \
    fn_t vf127; \
    fn_t vf128; \
    fn_t vf129; \
    fn_t vf130;
struct class_146637080_vtbl { FD_SLOTS_class_146637080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146637080_vtbl) == 1048, "");
#define FD_FIELDS_class_146637080 FD_FIELDS_class_146635100 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x110_64;  \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint8_t _pad_0x130[8]; \
            uint8_t f0x138_8; \
            uint8_t f0x139_8; \
            uint8_t _pad_0x13a[2]; \
            uint32_t f0x13c_32; \
            uint64_t f0x140_64;  \
            uint8_t _pad_0x148[48]; \
            uint64_t f0x178_64;  \
            uint8_t _pad_0x180[8]; \
            uint64_t f0x188_64;  \
            uint64_t f0x190_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x110[8]; \
            uint64_t f0x118_64; \
            uint8_t _pad1_0x120[24]; \
            uint16_t f0x138_16; \
        }; \
    };
struct class_146637080 { union { struct class_146637080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146637080 
#ifdef __cplusplus
int32_t vf105(uint8_t a2); int32_t vf65(struct s_140089a50_32 *a2, uint32_t a3); int32_t vf98(struct s_1445bb150_1 *a2, struct s_140132610_33 *a3); int8_t vf115(); int8_t vf94(uint64_t a2, uint32_t a3, uint32_t a4); struct class_146637080 * ctor(struct class_146568df0 *a2, struct class_146568df0 *a3, struct class_14663e450 *a4, uint64_t a5, uint32_t a6); struct class_146637080 * deleting_dtor(uint32_t a2); uint64_t vf102(uint64_t a2); uint64_t vf110(); uint64_t vf114(); uint64_t vf120(uint64_t a2, uint64_t a3, uint64_t a4); uint64_t vf121(struct s_1445bb3f0_1 *a2); uint64_t vf122(); uint64_t vf127(); uint64_t vf129(); uint64_t vf59(uint8_t a2); uint64_t vf61(); uint64_t vf66(struct s_140089a50_32 *a2, struct s_1445ba030_2 *a3); uint64_t vf70(uint64_t a2); uint64_t vf71(); uint64_t vf72(); uint64_t vf74(uint64_t a2); uint64_t vf76(); uint64_t vf77(); uint64_t vf85(); uint64_t vf91(uint64_t a2); uint64_t vf96(struct s_1445b3ce0_1 *a2); void * vf95(void *a2); void dtor(); void vf112(int32_t a2); void vf116(uint32_t a2); void vf125(struct s_1402bd3b0_1 *a2, void *a3, void *a4); void vf126(void *a2); void vf93(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146637080) == 408, "");
#define s_1402bc4d0_0 class_146637080

struct class_146637080;

int32_t class_146637080__vf117(struct class_146637080 *self);
uint64_t sub_1402bc4d0(struct class_146637080 *a1);

#ifdef __cplusplus
}
#endif
