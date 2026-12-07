#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141b64940.h"
#define s_143ebd8e0_32 s_14025cda0_32
#define s_143ebd470_0 s_1402695d0_0
#define s_143ebde80_0 s_1408a0000_0
#define s_143ebe2c0_0 s_1408a0000_0
#define s_143ebd8e0_34 s_140bc5c60_1
#define s_143ebd470_32 s_143ebbc40_32
#define s_143ebd8e0_35 s_140001830_35
#define s_143ebdd00_32 s_142207e90_32
#define s_143ebde80_32 s_140050480_35
#define s_143ebe6a0_1 s_140004550_1
#define s_143ebe8d0_1 s_140203e90_32
#define s_143ebec40_32 s_1400535c0_34
#define s_143ebeca0_32 s_1400535c0_34
#define s_143ebee20_32 s_1400095e0_35
#define s_143ebeee0_32 s_1400095e0_35

#define FD_SLOTS_class_14655d620 FD_SLOTS_class_14655d5b0
struct class_14655d620_vtbl { FD_SLOTS_class_14655d620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d620_vtbl) == 112, "");
#define FD_FIELDS_class_14655d620 FD_FIELDS_class_14655d5b0 \
    uint8_t _pad_0x33c[12]; \
    uint32_t f0x348_32; \
    uint8_t _pad_0x34c[32]; \
    uint32_t f0x36c_32;
struct class_14655d620 { union { struct class_14655d620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d620 
#ifdef __cplusplus
int32_t vf10(); int32_t vf8(); struct class_14655d620 * ctor(uint32_t a2, uint32_t a3, void *a4, uint16_t a5, uint32_t a6, uint64_t a7); struct class_14655d620 * deleting_dtor(uint32_t a2); uint64_t vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d620) == 880, "");
struct s_143ebe8d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8100];
            uint8_t f0x1fa8_8;
            uint8_t _pad_0x1fa9[31];
            uint32_t f0x1fc8_32;
            uint8_t _pad_0x1fcc[1580];
            uint64_t f0x25f8_64;
            uint8_t f0x2600_8;
            uint8_t _pad_0x2601[256];
            uint8_t f0x2701_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8136];
            uint64_t f0x1fc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebe8d0_0) == 9986, "");
struct s_143ebed00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[376];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[20];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebed00_32) == 416, "");
#define s_143ebd8e0_33 class_14654bc50
#define s_143ebd470_2 class_14655d620
#define s_143ebeee0_0 class_14655d620

struct class_14655d540;
struct class_14655d5b0;
struct class_14655d620;
struct class_14655d770;
struct class_14655d9a0;
struct class_14655dbb0;
struct s_1402695d0_0;
struct s_1408a0000_0;
struct s_1408a0000_0;
struct s_140004550_1;
struct s_143ebe8d0_0;

extern const uint8_t g_14655d620[];
extern const uint8_t g_14675b9c0[];
extern uint8_t g_1498fa1a0[];

int32_t sub_143ebd2a0(struct s_143ebd470_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9);
int32_t sub_143ebd470(struct s_143ebd470_0 *a1, uint8_t a2, struct class_14655d540 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
uint64_t class_14655d770__vf3(void);
int32_t sub_143ebd8e0(uint32_t a1, void *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint16_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
int32_t sub_143ebdd00(uint32_t a1, uint32_t a2, void *a3);
int8_t sub_143ebde80(struct s_143ebde80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_143ebe2c0(struct s_143ebe2c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);
uint64_t sub_143ebe5f0(uint32_t a1);
uint64_t sub_143ebe610(void *a1);
void sub_143ebe640(void *a1, uint64_t a2);
uint64_t sub_143ebe6a0(void *a1, struct s_143ebe6a0_1 *a2);
uint64_t class_14655dbb0__vf7(void);
uint64_t sub_143ebe720(void);
uint64_t class_14655dbb0__vf9(void);
uint64_t sub_143ebe880(void *a1, uint64_t a2);
uint64_t sub_143ebe890(void *a1, uint64_t a2);
uint64_t sub_143ebe8d0(struct s_143ebe8d0_0 *a1, struct class_14655d9a0 *a2);
int32_t sub_143ebebf0(void *a1);
int32_t sub_143ebec40(uint64_t a1);
int32_t sub_143ebeca0(uint64_t a1);
int32_t sub_143ebed00(uint64_t a1);
uint64_t class_14655d540__vf3(void);
uint64_t sub_143ebed70(void *a1, void *a2, uint32_t a3);
void sub_143ebeee0(struct class_14655d620 *a1, uint32_t a2, uint32_t a3, void *a4, uint16_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
